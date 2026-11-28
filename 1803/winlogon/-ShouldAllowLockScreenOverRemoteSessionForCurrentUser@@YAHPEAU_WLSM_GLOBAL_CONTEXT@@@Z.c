/*
 * XREFs of ?ShouldAllowLockScreenOverRemoteSessionForCurrentUser@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140051CF8
 * Callers:
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140050758 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14002A2C8 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x140043500 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140057D40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall ShouldAllowLockScreenOverRemoteSessionForCurrentUser(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  PSID *v1; // rdi
  unsigned int v2; // ebx
  CMachine *v3; // rcx
  unsigned int v5[4]; // [rsp+40h] [rbp-448h] BYREF
  unsigned __int16 v6[264]; // [rsp+50h] [rbp-438h] BYREF
  unsigned __int16 v7[264]; // [rsp+260h] [rbp-228h] BYREF

  v1 = (PSID *)*((_QWORD *)a1 + 3);
  v2 = 0;
  if ( v1 )
  {
    memset_0(v6, 0, 0x208uLL);
    CUser::GetUserSidString(v1, v6);
    if ( StringCchPrintfW(
           v7,
           0x104uLL,
           L"%s\\%s\\%s\\%s",
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\SystemProtectedUserData",
           v6,
           L"AnyoneRead",
           L"RemoteLockScreen") >= 0 )
    {
      v5[0] = 0;
      CMachine::RegQueryDWORD(v3, (const WCHAR *)v7, (const WCHAR *)L"Enable", 0, (BYTE *)v5);
      return v5[0] != 0;
    }
  }
  return v2;
}
