/*
 * XREFs of ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ @ 0x18030F2D4
 * Callers:
 *     ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ @ 0x180306970 (-OnInterruptingComplete@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180200A04 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     CEventSource_IOperationStatusSink_::s_CallSinksAdaptor__lambda_5c1b4b37e1ca1062a2a46d72ef3635b9___ @ 0x1803008D4 (CEventSource_IOperationStatusSink_--s_CallSinksAdaptor__lambda_5c1b4b37e1ca1062a2a46d72ef3635b9_.c)
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18030B8A4 (-_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@Co.c)
 *     ?_ReleaseCopyConflictInterfaces@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180314188 (-_ReleaseCopyConflictInterfaces@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1803168B0 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 */

void __fastcall COperationStatusTile::_HandleInterruptComplete(COperationStatusTile *this)
{
  int v1; // ebp
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  COperationStatusTile *v5; // rcx
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // ax
  unsigned __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rsi
  COperationStatusTile *i; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_DWORD *)this + 54);
  v3 = (DirectUI::Element *)*((_QWORD *)this + 19);
  v4 = StrToID(L"eltInterruptPane");
  Descendent = DirectUI::Element::FindDescendent(v3, v4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v7 = StrToID(L"eltConfirmationInterrupt");
    if ( DirectUI::Element::FindDescendent(Descendent, v7) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
        goto LABEL_9;
      McTemplateU0q_EtwEventWriteTransfer(
        (__int64)v5,
        &OperationManager_ConfirmationFinished_Info,
        *((unsigned int *)this + 24));
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v8 = StrToID(L"eltConflictInterrupt");
      if ( DirectUI::Element::FindDescendent(Descendent, v8) )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0q_EtwEventWriteTransfer(
            (__int64)v5,
            &OperationManager_ConflictFinished_Info,
            *((unsigned int *)this + 24));
      }
    }
  }
LABEL_9:
  COperationStatusTile::_ReleaseCopyConflictInterfaces(v5, Descendent);
  v9 = 0LL;
  for ( i = this; v9 < *((_QWORD *)this + 14); ++v9 )
  {
    v10 = *((_QWORD *)this + 13);
    v11 = *(_QWORD *)(v10 + 8 * v9);
    if ( v11 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 8LL))(*(_QWORD *)(v10 + 8 * v9));
      CEventSource_IOperationStatusSink_::s_CallSinksAdaptor__lambda_5c1b4b37e1ca1062a2a46d72ef3635b9___(
        v11,
        (__int64)&i);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  if ( (unsigned int)(v1 - 8) > 2 && (int)COperationStatusTile::_StartAnimation(this, 3LL) < 0 )
    COperationStatusTile::_CompleteSwitchFromInterrupt((DirectUI::Element **)this, 0LL);
  CoTaskMemFree(*((LPVOID *)this + 48));
  *((_QWORD *)this + 48) = 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 40LL))(*((_QWORD *)this + 45));
}
