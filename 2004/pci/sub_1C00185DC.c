/*
 * XREFs of sub_1C00185DC @ 0x1C00185DC
 * Callers:
 *     sub_1C00180B0 @ 0x1C00180B0 (sub_1C00180B0.c)
 *     sub_1C00194E8 @ 0x1C00194E8 (sub_1C00194E8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C00185DC(__int64 a1, __int64 a2, int a3)
{
  int v3; // r9d
  void (__fastcall *v5)(_QWORD, __int64); // rax
  void (__fastcall *v6)(_QWORD, _QWORD); // rax

  v3 = *(_DWORD *)(a2 + 8);
  if ( *(_DWORD *)(a2 + 24) == 1 )
  {
    if ( (v3 & 0x800000) != 0 && (*(_QWORD *)(a1 + 728) & 0x400000000LL) != 0 && a3 == 1 )
    {
      v6 = *(void (__fastcall **)(_QWORD, _QWORD))(a1 + 912);
      if ( v6 )
        v6(*(_QWORD *)(a1 + 888), 0LL);
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFBFFFFFFFFuLL);
    }
  }
  else if ( *(_DWORD *)(a2 + 24) == 5 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFBFFFFFFFFuLL);
    if ( (v3 & 0x800000) != 0 && (*(_QWORD *)(a1 + 728) & 0x280000000LL) == 0x280000000LL && a3 == 4 )
    {
      v5 = *(void (__fastcall **)(_QWORD, __int64))(a1 + 912);
      if ( v5 )
      {
        LOBYTE(a2) = 1;
        v5(*(_QWORD *)(a1 + 888), a2);
        _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x400000000uLL);
      }
    }
  }
}
