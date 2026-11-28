/*
 * XREFs of ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x18002FCB8
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18002F120 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180036370 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 * Callees:
 *     ?v_WantsEvent@CRegisteredClient@@MEAAHJ@Z @ 0x18002E0C0 (-v_WantsEvent@CRegisteredClient@@MEAAHJ@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x1800372F0 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z @ 0x1800D92A8 (-Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z.c)
 *     ?Step@?$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ @ 0x1800D94AC (-Step@-$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CChangeNotify::_AddGlobalEvent(CChangeNotify *this, struct CNotifyEvent *a2)
{
  _QWORD *v3; // r14
  _QWORD *v5; // rbx
  __int64 v6; // rdx
  __int64 (__fastcall *v7)(CRegisteredClient *, int); // rax
  CRegisteredClient *v8; // rcx
  int v9; // eax
  int v10; // r8d
  int v11; // r8d
  CCollapsingClient *v12; // rcx
  char *v13; // [rsp+20h] [rbp-18h] BYREF
  __int64 v14; // [rsp+28h] [rbp-10h]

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
    v6 = *(unsigned int *)a2;
    v7 = *(__int64 (__fastcall **)(CRegisteredClient *, int))(v5[1] + 24LL);
    v8 = (CRegisteredClient *)(v5 + 1);
    if ( v7 == CRegisteredClient::v_WantsEvent )
      v9 = CRegisteredClient::v_WantsEvent(v8, v6);
    else
      v9 = v7(v8, v6);
    if ( v9 )
      CCollapsingClient::_MaybeAddEvent((CCollapsingClient *)(v5 + 1), a2, v10);
  }
  if ( (*(_DWORD *)a2 & 0x1E0) != 0 && (*((_DWORD *)a2 + 7) & 0x4000) == 0 )
  {
    v14 = 0LL;
    v13 = (char *)this + 80;
    while ( (unsigned int)CLinkedWalk<CRegisteredClient>::Step(&v13) )
    {
      if ( v14 )
        v12 = (CCollapsingClient *)(v14 + 8);
      else
        v12 = 0LL;
      CCollapsingClient::Notify(v12, a2, v11);
    }
  }
}
