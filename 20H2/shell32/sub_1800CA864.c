/*
 * XREFs of sub_1800CA864 @ 0x1800CA864
 * Callers:
 *     SHELL32_885 @ 0x1800CA7C0 (SHELL32_885.c)
 * Callees:
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 *     sub_1800CAD9C @ 0x1800CAD9C (sub_1800CAD9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char __fastcall sub_1800CA864(int a1)
{
  char v2; // bl
  __int64 v3; // rcx
  int *v4; // rcx
  unsigned int v5; // eax
  int v7; // [rsp+30h] [rbp-69h]
  int v8; // [rsp+40h] [rbp-59h] BYREF
  const wchar_t *v9; // [rsp+48h] [rbp-51h]
  int v10; // [rsp+50h] [rbp-49h]
  const wchar_t *v11; // [rsp+58h] [rbp-41h]
  int v12; // [rsp+60h] [rbp-39h]
  const wchar_t *v13; // [rsp+68h] [rbp-31h]
  int v14; // [rsp+70h] [rbp-29h]
  const wchar_t *v15; // [rsp+78h] [rbp-21h]
  int v16; // [rsp+80h] [rbp-19h]
  const wchar_t *v17; // [rsp+88h] [rbp-11h]
  int v18; // [rsp+90h] [rbp-9h]
  const wchar_t *v19; // [rsp+98h] [rbp-1h]
  int v20; // [rsp+A0h] [rbp+7h]
  const wchar_t *v21; // [rsp+A8h] [rbp+Fh]
  int v22; // [rsp+B0h] [rbp+17h]
  const wchar_t *v23; // [rsp+B8h] [rbp+1Fh]
  int v24; // [rsp+C0h] [rbp+27h]
  const wchar_t *v25; // [rsp+C8h] [rbp+2Fh]
  int v26; // [rsp+D0h] [rbp+37h]
  const wchar_t *v27; // [rsp+D8h] [rbp+3Fh]

  v2 = 0;
  if ( ((int)sub_1800CAB4C(
               -2147483646,
               (unsigned int)L"Software\\Microsoft\\AllUserInstallAgent",
               (unsigned int)L"StagingInProgress",
               0LL) < 0
     || !v7)
    && !(unsigned __int8)sub_1800CAD9C(v3) )
  {
    v8 = 1;
    v9 = L"DisableAppInstallsOnFirstLogon";
    v4 = &v8;
    v10 = 2;
    v11 = L"DisableUpgradeCleanup";
    v13 = L"DisableResolveStoreCategories";
    v15 = L"NoWaitOnRoamingPayloads";
    v17 = L"ActiveSetupDisabled";
    v19 = L"ActiveSetupTaskOverride";
    v21 = L"AsyncRunOnce";
    v23 = L"EarlyAppResolverStart";
    v25 = L"AsyncUpdatePCSettings";
    v27 = L"MachineOobeUpdates";
    v5 = 0;
    v12 = 4;
    v14 = 8;
    v16 = 16;
    v18 = 32;
    v20 = 64;
    v22 = 128;
    v24 = 256;
    v26 = 512;
    while ( *v4 != a1 )
    {
      ++v5;
      v4 += 4;
      if ( v5 >= 0xA )
        return v2;
    }
    if ( (int)sub_1800CAB4C(
                -2147483646,
                (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                (unsigned int)(&v9)[2 * (int)v5],
                0LL) >= 0
      && v7 )
    {
      return 1;
    }
  }
  return v2;
}
