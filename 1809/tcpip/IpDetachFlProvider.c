/*
 * XREFs of IpDetachFlProvider @ 0x1C0175640
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_s @ 0x1C01754FC (WPP_SF_s_ea_1C01754FC.c)
 *     IpDisableFlProviderContext @ 0x1C0175784 (IpDisableFlProviderContext.c)
 *     IppDetachFlProviderComplete @ 0x1C0175968 (IppDetachFlProviderComplete.c)
 */

__int64 __fastcall IpDetachFlProvider(__int64 a1)
{
  __int64 v1; // rdi

  v1 = *(_QWORD *)(a1 + 64);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x20u,
      (__int64)&WPP_f91ad8e79cd6329d3dc9365c958164a2_Traceguids,
      *(const char **)(v1 + 8));
  }
  IpDisableFlProviderContext(a1, *(_QWORD *)(a1 + 40));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 32), 0xFFFFFFFF) == 1 )
    IppDetachFlProviderComplete(v1 + 19376, a1);
  return 259LL;
}
