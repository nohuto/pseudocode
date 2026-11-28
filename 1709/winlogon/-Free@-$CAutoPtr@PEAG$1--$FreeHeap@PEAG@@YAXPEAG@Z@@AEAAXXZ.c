/*
 * XREFs of ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x140069E10
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x1400695FC (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     EasLogonS4UAux @ 0x140069AF8 (EasLogonS4UAux.c)
 *     GetConnectedAccountUserInfo @ 0x140069E30 (GetConnectedAccountUserInfo.c)
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x14006A3D8 (GetLockoutUserInfoFromAuthInfoActual.c)
 *     GetLockoutUserInfoFromToken @ 0x14006A5FC (GetLockoutUserInfoFromToken.c)
 *     ParseUserInfo @ 0x14006ADF0 (ParseUserInfo.c)
 *     GetLockoutCounter @ 0x1400705A0 (GetLockoutCounter.c)
 *     GetUserStateKeyName @ 0x140070728 (GetUserStateKeyName.c)
 *     SetLockoutCounter @ 0x1400712A4 (SetLockoutCounter.c)
 * Callees:
 *     ??$FreeHeap@PEAG@@YAXPEAG@Z @ 0x140069440 (--$FreeHeap@PEAG@@YAXPEAG@Z.c)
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
