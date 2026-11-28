/*
 * XREFs of ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ @ 0x1802DE834
 * Callers:
 *     ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ @ 0x1802D6200 (-OnInterruptingComplete@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0d @ 0x1801DEAC0 (McTemplateU0d.c)
 *     CEventSource_IOperationStatusSink_::s_CallSinksAdaptor__lambda_5c1b4b37e1ca1062a2a46d72ef3635b9___ @ 0x1802D0784 (CEventSource_IOperationStatusSink_--s_CallSinksAdaptor__lambda_5c1b4b37e1ca1062a2a46d72ef3635b9_.c)
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1802DAEC4 (-_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@Co.c)
 *     ?_ReleaseCopyConflictInterfaces@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802E3434 (-_ReleaseCopyConflictInterfaces@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1802E5934 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 */

void __fastcall COperationStatusTile::_HandleInterruptComplete(COperationStatusTile *this)
{
  int v1; // ebp
  unsigned __int16 v3; // ax
  COperationStatusTile *v4; // rcx
  DirectUI::Element *Descendent; // rdi
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // ax
  unsigned __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rsi
  COperationStatusTile *i; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_DWORD *)this + 54);
  v3 = StrToID(L"eltInterruptPane");
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 19), v3);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v6 = StrToID(L"eltConfirmationInterrupt");
    if ( DirectUI::Element::FindDescendent(Descendent, v6) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
        goto LABEL_9;
      McTemplateU0d((__int64)v4, &OperationManager_ConfirmationFinished_Info, *((unsigned int *)this + 24));
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v7 = StrToID(L"eltConflictInterrupt");
      if ( DirectUI::Element::FindDescendent(Descendent, v7) )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0d((__int64)v4, &OperationManager_ConflictFinished_Info, *((unsigned int *)this + 24));
      }
    }
  }
LABEL_9:
  COperationStatusTile::_ReleaseCopyConflictInterfaces(v4, Descendent);
  v8 = 0LL;
  for ( i = this; v8 < *((_QWORD *)this + 14); ++v8 )
  {
    v9 = *((_QWORD *)this + 13);
    v10 = *(_QWORD *)(v9 + 8 * v8);
    if ( v10 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 8LL))(*(_QWORD *)(v9 + 8 * v8));
      CEventSource_IOperationStatusSink_::s_CallSinksAdaptor__lambda_5c1b4b37e1ca1062a2a46d72ef3635b9___(
        v10,
        (__int64)&i);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  if ( (unsigned int)(v1 - 8) > 2 && (int)COperationStatusTile::_StartAnimation(this, 3LL) < 0 )
    COperationStatusTile::_CompleteSwitchFromInterrupt((DirectUI::Element **)this, 0LL);
  CoTaskMemFree(*((LPVOID *)this + 48));
  *((_QWORD *)this + 48) = 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 40LL))(*((_QWORD *)this + 45));
}
