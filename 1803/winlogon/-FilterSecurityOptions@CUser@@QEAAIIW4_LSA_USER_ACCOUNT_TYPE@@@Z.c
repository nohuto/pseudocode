/*
 * XREFs of ?FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x140041DC0
 * Callers:
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x14004FA18 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z @ 0x140042FD4 (-GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z.c)
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x14004432C (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     ?IsTaskMgrDisabled@CUser@@QEAAHXZ @ 0x1400443EC (-IsTaskMgrDisabled@CUser@@QEAAHXZ.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x1400453F8 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

__int64 __fastcall CUser::FilterSecurityOptions(CUser *a1, __int64 a2, int a3)
{
  unsigned int v5; // ebx
  struct _FILETIME v7; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v8; // [rsp+68h] [rbp+28h] BYREF
  unsigned __int16 *v9; // [rsp+78h] [rbp+38h] BYREF

  v8 = 0;
  v9 = 0LL;
  v5 = 1023;
  CUser::RegQueryDWORD(
    a1,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"DisableLockWorkstation",
    0,
    &v8);
  if ( v8 || (unsigned int)CUser::IsLockWorkstationDisabled(a1) )
    v5 = 1022;
  if ( (unsigned int)CUser::IsTaskMgrDisabled(a1) )
    v5 &= ~8u;
  CUser::RegQueryDWORD(a1, L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer", L"NoLogoff", 0, &v8);
  if ( v8 )
    v5 &= ~2u;
  CUser::RegQueryDWORD(a1, L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer", L"NoClose", 0, &v8);
  if ( v8 )
    v5 &= 0xFFFFFE0F;
  CUser::RegQueryDWORD(
    a1,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"DisableChangePassword",
    0,
    &v8);
  CUser::RegQueryDWORD(
    a1,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DisableChangePassword",
    v8,
    &v8);
  if ( v8 || ((a3 - 4) & 0xFFFFFFFD) == 0 )
    v5 &= ~4u;
  if ( a3 == 5 && (unsigned int)CUser::GetPwdResetInfo(a1, &v7, &v9) )
    v5 &= ~4u;
  CUser::RegQueryDWORD(
    a1,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"DisableSwitchUserOption",
    0,
    &v8);
  CUser::RegQueryDWORD(
    a1,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DisableSwitchUserOption",
    v8,
    &v8);
  if ( v8 )
    v5 &= ~0x200u;
  if ( v9 )
    UHHeapFree(&v9);
  return v5;
}
