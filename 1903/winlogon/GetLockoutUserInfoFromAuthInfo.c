/*
 * XREFs of GetLockoutUserInfoFromAuthInfo @ 0x14007FD54
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14007EFC4 (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x14007FDFC (GetLockoutUserInfoFromAuthInfoActual.c)
 */

__int64 __fastcall GetLockoutUserInfoFromAuthInfo(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int LockoutUserInfoFromAuthInfoActual; // ebx

  LockoutUserInfoFromAuthInfoActual = GetLockoutUserInfoFromAuthInfoActual(a1, a2, a3);
  if ( !LockoutUserInfoFromAuthInfoActual )
    return 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x27u,
      (__int64)&WPP_7372e57b4a2033ea1e93d334433c9c08_Traceguids,
      LockoutUserInfoFromAuthInfoActual);
  }
  return LockoutUserInfoFromAuthInfoActual;
}
