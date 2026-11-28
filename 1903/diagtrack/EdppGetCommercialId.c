/*
 * XREFs of EdppGetCommercialId @ 0x18001E5DC
 * Callers:
 *     EdppPopulateProgramFlags @ 0x18001E1FC (EdppPopulateProgramFlags.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     EdppReadRegistryString @ 0x18001E580 (EdppReadRegistryString.c)
 *     EdppGetLocalEnterpriseDataRegPath @ 0x18001E664 (EdppGetLocalEnterpriseDataRegPath.c)
 */

__int64 __fastcall EdppGetCommercialId(void *a1, __int64 a2, __int64 a3)
{
  LSTATUS RegistryString; // eax
  unsigned __int32 v5; // ebx
  const WCHAR *LocalEnterpriseDataRegPath; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  LSTATUS v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  RegistryString = EdppReadRegistryString(a1, a2, a3, L"Software\\Policies\\Microsoft\\Windows\\DataCollection");
  v5 = RegistryString;
  if ( RegistryString == -2147024662 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8C,
      (__int64)"onecore\\base\\telemetry\\enterprisedata\\src\\enterprisedata.cpp",
      (const char *)0x800700EALL);
    return 2147942634LL;
  }
  else
  {
    if ( RegistryString < 0 )
    {
      LocalEnterpriseDataRegPath = (const WCHAR *)EdppGetLocalEnterpriseDataRegPath();
      v10 = EdppReadRegistryString(a1, v8, v9, LocalEnterpriseDataRegPath);
      v5 = v10;
      if ( v10 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x98,
          (__int64)"onecore\\base\\telemetry\\enterprisedata\\src\\enterprisedata.cpp",
          (const char *)(unsigned int)v10);
    }
    return v5;
  }
}
