/*
 * XREFs of ?GetPackageFamilyNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1800A4B98
 * Callers:
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800A4B34 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x1804234B0 (-get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@S.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPackageFamilyNameFromProcess(void *hProcess, wchar_t **ppszPackageFamilyName)
{
  LONG PackageFamilyName; // eax
  signed int v5; // edi
  unsigned int v7; // edx
  void *v8; // rcx
  int v9; // eax
  wchar_t *psz; // rbx
  LONG v11; // eax
  wchar_t *v12; // rax
  unsigned __int64 v13; // [rsp+20h] [rbp-28h]
  unsigned int cchPackageFamilyName; // [rsp+58h] [rbp+10h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszPackageFamilyName; // [rsp+60h] [rbp+18h] BYREF

  *ppszPackageFamilyName = 0LL;
  cchPackageFamilyName = 0;
  PackageFamilyName = GetPackageFamilyName(hProcess, &cchPackageFamilyName, 0LL);
  v5 = PackageFamilyName;
  if ( PackageFamilyName > 0 )
    v5 = (unsigned __int16)PackageFamilyName | 0x80070000;
  if ( v5 == -2147024774 && cchPackageFamilyName )
  {
    spszPackageFamilyName._psz = 0LL;
    CoTaskMemFree(0LL);
    v9 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, 0LL, cchPackageFamilyName, v13, &spszPackageFamilyName._psz);
    psz = spszPackageFamilyName._psz;
    v5 = v9;
    if ( v9 >= 0 )
    {
      v11 = GetPackageFamilyName(hProcess, &cchPackageFamilyName, spszPackageFamilyName._psz);
      v5 = v11;
      if ( v11 > 0 )
        v5 = (unsigned __int16)v11 | 0x80070000;
      if ( v5 >= 0 )
      {
        v12 = psz;
        psz = 0LL;
        *ppszPackageFamilyName = v12;
      }
    }
    CoTaskMemFree(psz);
  }
  return (unsigned int)v5;
}
