/*
 * XREFs of PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C0017190
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001FE0 (WPP_RECORDER_SF_q.c)
 *     PciBus_PowerDereference @ 0x1C00052A0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C00057C0 (PciBus_PowerReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall PciD3ColdSupportInterface_SetD3ColdSupport(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _UNKNOWN **v4; // rax
  char v5; // di
  void (__fastcall *v7)(_QWORD, __int64); // r8

  LODWORD(v4) = *(_DWORD *)(a1 + 1132);
  v5 = a2;
  if ( (_DWORD)v4 == 1 )
  {
    v4 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2);
      if ( !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        LOBYTE(a2) = 4;
        LOBYTE(v4) = WPP_RECORDER_SF_q(
                       *(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL),
                       a2,
                       6,
                       39,
                       (__int64)&WPP_e68def141b5c380f2afdb1527e9e55aa_Traceguids,
                       a1);
      }
    }
  }
  else
  {
    v7 = *(void (__fastcall **)(_QWORD, __int64))(a1 + 1304);
    if ( v7 )
    {
      v7(*(_QWORD *)(a1 + 1280), a2);
      LODWORD(v4) = *(_DWORD *)(a1 + 1132);
    }
    if ( v5 )
    {
      if ( (_DWORD)v4 != 3 )
        LOBYTE(v4) = PciBus_PowerDereference(*(volatile signed __int32 **)(a1 + 128), 0);
      *(_DWORD *)(a1 + 1132) = 3;
    }
    else
    {
      if ( (_DWORD)v4 == 3 )
        LOBYTE(v4) = PciBus_PowerReference(*(_QWORD *)(a1 + 128), 0, (int)v7, a4);
      *(_DWORD *)(a1 + 1132) = 2;
    }
  }
  return (char)v4;
}
