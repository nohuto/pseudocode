/*
 * XREFs of ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x1802D57D0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0qq @ 0x1801046C4 (McTemplateU0qq.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?EnterInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1802D2928 (-EnterInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1802D2C98 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1802DA8A4 (-_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@Copy.c)
 *     ?_ExecuteOnDisplay@COperationStatusTile@@AEAAXXZ @ 0x1802DCDDC (-_ExecuteOnDisplay@COperationStatusTile@@AEAAXXZ.c)
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1802E5094 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 *     ?_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z @ 0x1802E5218 (-_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x18042D464 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusTile::OnInterrupting(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v2; // rdi
  __int64 v4; // rcx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  int v7; // eax
  unsigned __int16 v8; // ax
  unsigned __int8 v9; // si
  unsigned __int16 v10; // ax
  unsigned __int8 v11; // al
  CopyTileAnimationUtils *v12; // rcx
  struct DirectUI::Element *v13; // r8
  struct DirectUI::Element *v14; // r8
  COperationStatusTile *v15; // [rsp+30h] [rbp+8h] BYREF

  v2 = (COperationStatusTile *)((char *)this - 56);
  v15 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v15, a2, 6u) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0qq(v4, &OperationManager_Interrupted_Info, *((unsigned int *)this + 41), *((_DWORD *)this + 40));
    v5 = StrToID(L"eltInterruptPane");
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 12), v5);
    v7 = DirectUI::Element::Add(Descendent, *((struct DirectUI::Element **)this + 39));
    *((_QWORD *)this + 39) = 0LL;
    if ( v7 >= 0 )
    {
      if ( *((_BYTE *)this + 480) )
      {
        v8 = StrToID(L"eltRegularTile");
        v9 = (unsigned __int8)DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 12), v8);
        v10 = StrToID(L"eltInterruptPane");
        v11 = (unsigned __int8)DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 12), v10);
        LOBYTE(v12) = 1;
        if ( (int)CopyTileAnimationUtils::ShowAnimationElement(v12, v11, v13) >= 0 )
          CopyTileAnimationUtils::ShowAnimationElement(0LL, v9, v14);
        COperationStatusTile::_ExecuteOnDisplay(v2);
      }
      if ( (int)COperationStatusTile::_StartAnimation(v2, 2LL) < 0 )
        COperationStatusTile::_CompleteSwitchToInterrupt(v2, 0LL);
      COperationStatusTileProgressTimer::_SuspendCore(*((_QWORD *)this + 16), 0LL);
      COperationStatusTileRateChart::EnterInterruptedMode(*((COperationStatusTileRateChart **)this + 15));
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 40LL))(*((_QWORD *)this + 38));
    }
  }
  COperationStatusTile::Release(v15);
}
