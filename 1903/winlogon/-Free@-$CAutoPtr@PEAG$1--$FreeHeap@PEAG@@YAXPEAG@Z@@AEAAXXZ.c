/*
 * XREFs of ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x14007F7F4
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14007EFC4 (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     EasLogonS4UAux @ 0x14007F4D8 (EasLogonS4UAux.c)
 *     GetConnectedAccountUserInfo @ 0x14007F844 (GetConnectedAccountUserInfo.c)
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x14007FDFC (GetLockoutUserInfoFromAuthInfoActual.c)
 *     GetLockoutUserInfoFromToken @ 0x140080024 (GetLockoutUserInfoFromToken.c)
 *     ParseUserInfo @ 0x14008084C (ParseUserInfo.c)
 *     GetLockoutCounter @ 0x140086794 (GetLockoutCounter.c)
 *     GetUserStateKeyName @ 0x140086920 (GetUserStateKeyName.c)
 *     SetLockoutCounter @ 0x140087514 (SetLockoutCounter.c)
 * Callees:
 *     ??$FreeHeap@PEAG@@YAXPEAG@Z @ 0x14007EDF8 (--$FreeHeap@PEAG@@YAXPEAG@Z.c)
 */

void __fastcall CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    FreeHeap<unsigned short *>(v2);
    *a1 = 0LL;
  }
}
