/*
 * XREFs of PciBus_SurpriseRemoval @ 0x1C00516A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     ExpressBridgeDisableInterrupts @ 0x1C0016F08 (ExpressBridgeDisableInterrupts.c)
 *     PciBeginStateTransition @ 0x1C003D3C0 (PciBeginStateTransition.c)
 *     PciCommitStateTransition @ 0x1C003F334 (PciCommitStateTransition.c)
 *     ExpressBridgeDisconnectInterrupt @ 0x1C00528B0 (ExpressBridgeDisconnectInterrupt.c)
 */

__int64 __fastcall PciBus_SurpriseRemoval(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  void (__fastcall *v6)(_QWORD, __int64); // rax
  __int64 v7; // rax
  _DWORD *v8; // rcx

  result = PciBeginStateTransition(a3, 4);
  if ( (int)result >= 0 )
  {
    PciCommitStateTransition(a3, 4u);
    if ( (*(_BYTE *)(a3 + 656) & 0x40) != 0 && !*(_DWORD *)(a3 + 592) )
    {
      v6 = *(void (__fastcall **)(_QWORD, __int64))(a3 + 816);
      if ( v6 )
      {
        LOBYTE(v5) = 1;
        v6(*(_QWORD *)(a3 + 792), v5);
      }
    }
    v7 = *(_QWORD *)(a3 + 96);
    if ( v7 )
    {
      v8 = *(_DWORD **)(v7 + 672);
      if ( v8 )
      {
        ExpressBridgeDisableInterrupts(v8);
        ExpressBridgeDisconnectInterrupt(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 672LL));
      }
    }
    return PciBeginStateTransition(a3, 2);
  }
  return result;
}
