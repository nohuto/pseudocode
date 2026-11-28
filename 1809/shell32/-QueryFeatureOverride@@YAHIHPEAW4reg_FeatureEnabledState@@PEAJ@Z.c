/*
 * XREFs of ?QueryFeatureOverride@@YAHIHPEAW4reg_FeatureEnabledState@@PEAJ@Z @ 0x18011A694
 * Callers:
 *     ?EvaluateCurrentStateFromRegistry@@YAHIHW4reg_FeatureStage@@EPEAE@Z @ 0x18011A284 (-EvaluateCurrentStateFromRegistry@@YAHIHW4reg_FeatureStage@@EPEAE@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall QueryFeatureOverride(unsigned int a1, int a2, enum reg_FeatureEnabledState *a3, int *a4)
{
  unsigned int v4; // ebx
  int v9; // esi
  LSTATUS v10; // r14d
  HKEY hKey; // [rsp+30h] [rbp-50h] BYREF
  DWORD cbData; // [rsp+38h] [rbp-48h] BYREF
  DWORD Type; // [rsp+3Ch] [rbp-44h] BYREF
  BYTE Data[8]; // [rsp+40h] [rbp-40h] BYREF
  WCHAR ValueName[24]; // [rsp+48h] [rbp-38h] BYREF

  v4 = 0;
  cbData = 4;
  *(_DWORD *)a3 = 0;
  *a4 = 0x80000000;
  v9 = 0;
  memset_0(ValueName, 0, 0x2CuLL);
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"System\\CurrentControlSet\\Policies\\Microsoft\\FeatureManagement\\Overrides",
          0,
          0x20019u,
          &hKey) )
  {
    if ( a2 )
    {
      StringCchPrintfW(ValueName, 22LL, L"%lu_variant", a1);
      if ( !RegQueryValueExW(hKey, ValueName, 0LL, &Type, Data, &cbData)
        && Type == 4
        && cbData == 4
        && *(_DWORD *)Data <= 0xFFu )
      {
        *a4 = *(_DWORD *)Data;
        v9 = 1;
      }
    }
    StringCchPrintfW(ValueName, 22LL, L"%lu", a1);
    v10 = RegQueryValueExW(hKey, ValueName, 0LL, &Type, Data, &cbData);
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    if ( !v10 && Type == 4 && cbData == 4 )
    {
      *(_DWORD *)a3 = (*(_DWORD *)Data != 0) + 1;
      return 1;
    }
  }
  if ( !a2 || v9 )
    return 1;
  return v4;
}
