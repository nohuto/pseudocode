/*
 * XREFs of ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180555978
 * Callers:
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x180555B20 (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x1801E2798 (--1-$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ.c)
 */

__int64 __fastcall CallerIdentity::GetPackageFullNameFromProcess(HANDLE hProcess, PWSTR *a2, unsigned __int16 **a3)
{
  LONG v5; // eax
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  PWSTR v9; // rdi
  LONG v10; // eax
  __int64 v12; // [rsp+20h] [rbp-28h]
  UINT32 packageFullNameLength; // [rsp+58h] [rbp+10h] BYREF
  PWSTR packageFullName; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  packageFullNameLength = 0;
  v5 = GetPackageFullName(hProcess, &packageFullNameLength, 0LL);
  v6 = v5;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v6 == -2147024774 && packageFullNameLength )
  {
    packageFullName = 0LL;
    CoTaskMemFree(0LL);
    v6 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, 0LL, packageFullNameLength, v12, (char **)&packageFullName);
    if ( v6 >= 0 )
    {
      v9 = packageFullName;
      v10 = GetPackageFullName(hProcess, &packageFullNameLength, packageFullName);
      v6 = v10;
      if ( v10 > 0 )
        v6 = (unsigned __int16)v10 | 0x80070000;
      if ( v6 >= 0 )
      {
        packageFullName = 0LL;
        *a2 = v9;
      }
    }
    CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>((LPVOID *)&packageFullName);
  }
  return (unsigned int)v6;
}
