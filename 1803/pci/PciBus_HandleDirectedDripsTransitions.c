/*
 * XREFs of PciBus_HandleDirectedDripsTransitions @ 0x1C000B1F0
 * Callers:
 *     PciBusSystemPowerCompletion @ 0x1C0013A30 (PciBusSystemPowerCompletion.c)
 *     PciBus_SendDx @ 0x1C0014E3C (PciBus_SendDx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PciBus_HandleDirectedDripsTransitions(__int64 a1, __int64 a2, int a3)
{
  int v3; // r9d
  void (__fastcall *v5)(_QWORD, __int64); // rax
  void (__fastcall *v6)(_QWORD, _QWORD); // rax

  v3 = *(_DWORD *)(a2 + 8);
  if ( *(_DWORD *)(a2 + 24) == 1 )
  {
    if ( (v3 & 0x200000) != 0 && (*(_QWORD *)(a1 + 656) & 0x800000000LL) != 0 && a3 == 1 )
    {
      v6 = *(void (__fastcall **)(_QWORD, _QWORD))(a1 + 816);
      if ( v6 )
        v6(*(_QWORD *)(a1 + 792), 0LL);
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 656), 0xFFFFFFF7FFFFFFFFuLL);
    }
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 656), 0xFFFFFFFDFFFFFFFFuLL);
  }
  else if ( *(_DWORD *)(a2 + 24) == 5 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 656), 0xFFFFFFF7FFFFFFFFuLL);
    if ( (v3 & 0x200000) != 0 && (*(_QWORD *)(a1 + 656) & 0x680000000LL) == 0x680000000LL && a3 == 4 )
    {
      v5 = *(void (__fastcall **)(_QWORD, __int64))(a1 + 816);
      if ( v5 )
      {
        LOBYTE(a2) = 1;
        v5(*(_QWORD *)(a1 + 792), a2);
        _InterlockedOr64((volatile signed __int64 *)(a1 + 656), 0x800000000uLL);
      }
    }
  }
}
