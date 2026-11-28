/*
 * XREFs of ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800352E8
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18009A870 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18009D2C0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ @ 0x180098A84 (-Step@-$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x18009C2A0 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z @ 0x1800F8D70 (-Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CChangeNotify::_AddGlobalEvent(CChangeNotify *this, struct CNotifyEvent *a2)
{
  _QWORD *v3; // rsi
  _QWORD *v5; // rbx
  int v6; // r8d
  int v7; // r8d
  CCollapsingClient *v8; // rcx
  char *v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]

  v3 = (_QWORD *)((char *)this + 72);
  v5 = 0LL;
  while ( 1 )
  {
    if ( v5 )
    {
      v5 = (_QWORD *)*v5;
      goto LABEL_4;
    }
    if ( !v3 )
      break;
    v5 = (_QWORD *)*v3;
LABEL_4:
    if ( !v5 )
      break;
    if ( (*(unsigned int (__fastcall **)(_QWORD *, _QWORD))(v5[1] + 24LL))(v5 + 1, *(unsigned int *)a2) )
      CCollapsingClient::_MaybeAddEvent((CCollapsingClient *)(v5 + 1), a2, v6);
  }
  if ( (*(_DWORD *)a2 & 0x1E0) != 0 && (*((_DWORD *)a2 + 7) & 0x4000) == 0 )
  {
    v10 = 0LL;
    v9 = (char *)this + 80;
    while ( (unsigned int)CLinkedWalk<CAnyAlias>::Step(&v9) )
    {
      if ( v10 )
        v8 = (CCollapsingClient *)(v10 + 8);
      else
        v8 = 0LL;
      CCollapsingClient::Notify(v8, a2, v7);
    }
  }
}
