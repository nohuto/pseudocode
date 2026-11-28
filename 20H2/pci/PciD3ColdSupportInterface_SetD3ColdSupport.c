/*
 * XREFs of PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C001BED0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005304 (WPP_RECORDER_SF_q.c)
 *     PciBus_PowerDereference @ 0x1C0006B20 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C000D110 (PciBus_PowerReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall PciD3ColdSupportInterface_SetD3ColdSupport(__int64 a1, char a2, __int64 a3, int a4)
{
  _UNKNOWN **v4; // rax
  void (__fastcall *v7)(_QWORD); // r8

  LODWORD(v4) = *(_DWORD *)(a1 + 1148);
  if ( (_DWORD)v4 == 1 )
  {
    v4 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2);
      if ( !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        LOBYTE(v4) = WPP_RECORDER_SF_q(
                       *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
                       4,
                       6,
                       39,
                       (__int64)&WPP_0687ca60d13f3035abee31cb2c60d65d_Traceguids,
                       a1);
    }
  }
  else
  {
    v7 = *(void (__fastcall **)(_QWORD))(a1 + 1320);
    if ( v7 )
    {
      v7(*(_QWORD *)(a1 + 1296));
      LODWORD(v4) = *(_DWORD *)(a1 + 1148);
    }
    if ( a2 )
    {
      if ( (_DWORD)v4 != 3 )
        LOBYTE(v4) = PciBus_PowerDereference(*(volatile signed __int32 **)(a1 + 144), 0);
      *(_DWORD *)(a1 + 1148) = 3;
    }
    else
    {
      if ( (_DWORD)v4 == 3 )
        LOBYTE(v4) = PciBus_PowerReference(*(_QWORD *)(a1 + 144), 0, (int)v7, a4);
      *(_DWORD *)(a1 + 1148) = 2;
    }
  }
  return (char)v4;
}
