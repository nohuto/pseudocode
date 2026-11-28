/*
 * XREFs of GetLockoutUserInfoFromAuthInfo @ 0x140089BA4
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x140088D84 (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x140089C4C (GetLockoutUserInfoFromAuthInfoActual.c)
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
      (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
      LockoutUserInfoFromAuthInfoActual);
  }
  return LockoutUserInfoFromAuthInfoActual;
}
