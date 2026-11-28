/*
 * XREFs of PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C0016D30
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference @ 0x1C00035C0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0003970 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_q @ 0x1C00062DC (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall PciD3ColdSupportInterface_SetD3ColdSupport(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // eax
  char v5; // di
  void (__fastcall *v7)(_QWORD, __int64); // r8

  v4 = *(_DWORD *)(a1 + 1084);
  v5 = a2;
  if ( v4 == 1 )
  {
    LOBYTE(v4) = WPP_RECORDER_SF_q(
                   *(_QWORD *)(*(_QWORD *)(a1 + 80) + 808LL),
                   4u,
                   6u,
                   0x27u,
                   (__int64)&WPP_be1a2b9ab1823de344e46f8b6d3fc818_Traceguids,
                   a1);
  }
  else
  {
    v7 = *(void (__fastcall **)(_QWORD, __int64))(a1 + 1256);
    if ( v7 )
    {
      v7(*(_QWORD *)(a1 + 1232), a2);
      v4 = *(_DWORD *)(a1 + 1084);
    }
    if ( v5 )
    {
      if ( v4 != 3 )
        LOBYTE(v4) = PciBus_PowerDereference(*(volatile signed __int32 **)(a1 + 80), 0);
      *(_DWORD *)(a1 + 1084) = 3;
    }
    else
    {
      if ( v4 == 3 )
        LOBYTE(v4) = PciBus_PowerReference(*(_QWORD *)(a1 + 80), 0, (int)v7, a4);
      *(_DWORD *)(a1 + 1084) = 2;
    }
  }
  return v4;
}
