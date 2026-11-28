/*
 * XREFs of ?GetPackageFamilyNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1800A6F08
 * Callers:
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800A6EA4 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x1804286C0 (-get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@S.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003624C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPackageFamilyNameFromProcess(HANDLE hProcess, PWSTR *a2, unsigned __int16 **a3)
{
  LONG v5; // eax
  signed int v6; // edi
  __int64 v8; // rdx
  void *v9; // rcx
  int v10; // eax
  PWSTR v11; // rbx
  LONG v12; // eax
  PWSTR v13; // rax
  __int64 v14; // [rsp+20h] [rbp-28h]
  UINT32 packageFamilyNameLength; // [rsp+58h] [rbp+10h] BYREF
  PWSTR packageFamilyName; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  packageFamilyNameLength = 0;
  v5 = GetPackageFamilyName(hProcess, &packageFamilyNameLength, 0LL);
  v6 = v5;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v6 == -2147024774 && packageFamilyNameLength )
  {
    packageFamilyName = 0LL;
    CoTaskMemFree(0LL);
    v10 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, 0LL, packageFamilyNameLength, v14, (void **)&packageFamilyName);
    v11 = packageFamilyName;
    v6 = v10;
    if ( v10 >= 0 )
    {
      v12 = GetPackageFamilyName(hProcess, &packageFamilyNameLength, packageFamilyName);
      v6 = v12;
      if ( v12 > 0 )
        v6 = (unsigned __int16)v12 | 0x80070000;
      if ( v6 >= 0 )
      {
        v13 = v11;
        v11 = 0LL;
        *a2 = v13;
      }
    }
    CoTaskMemFree(v11);
  }
  return (unsigned int)v6;
}
