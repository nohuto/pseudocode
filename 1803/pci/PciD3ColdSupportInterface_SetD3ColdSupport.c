/*
 * XREFs of PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C0016210
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0002A4C (WPP_RECORDER_SF_q.c)
 *     PciBus_PowerDereference @ 0x1C0005B30 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0005ED0 (PciBus_PowerReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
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
    LOBYTE(a2) = 4;
    LOBYTE(v4) = WPP_RECORDER_SF_q(
                   *(_QWORD *)(*(_QWORD *)(a1 + 80) + 776LL),
                   a2,
                   6,
                   39,
                   (__int64)&WPP_e14dae9ced483182384b9d49281fe698_Traceguids,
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
