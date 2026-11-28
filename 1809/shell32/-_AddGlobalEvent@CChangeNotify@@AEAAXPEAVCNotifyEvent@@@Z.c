/*
 * XREFs of ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800AD7D4
 * Callers:
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18003B5D0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?_AddToClients@CChangeNotify@@AEAAHJPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x180040B20 (-_AddToClients@CChangeNotify@@AEAAHJPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800AF0A0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x18003BF10 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?Step@?$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ @ 0x1800402EC (-Step@-$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ.c)
 *     ?Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z @ 0x18010194C (-Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CChangeNotify::_AddGlobalEvent(CChangeNotify *this, struct CNotifyEvent *a2)
{
  _QWORD *v3; // rsi
  _QWORD *v5; // rbx
  int v6; // eax
  int v7; // r8d
  CCollapsingClient *v8; // rcx
  __int64 **v9; // [rsp+20h] [rbp-18h] BYREF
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
      CCollapsingClient::_MaybeAddEvent((CCollapsingClient *)(v5 + 1), a2);
  }
  if ( (*(_DWORD *)a2 & 0x1E0) != 0 && (*((_DWORD *)a2 + 7) & 0x4000) == 0 )
  {
    v10 = 0LL;
    v9 = (__int64 **)((char *)this + 80);
    while ( 1 )
    {
      LOBYTE(v6) = CLinkedWalk<CAnyAlias>::Step(&v9);
      if ( !v6 )
        break;
      if ( v10 )
        v8 = (CCollapsingClient *)(v10 + 8);
      else
        v8 = 0LL;
      CCollapsingClient::Notify(v8, a2, v7);
    }
  }
}
