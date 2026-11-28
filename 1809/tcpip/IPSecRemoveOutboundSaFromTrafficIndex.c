/*
 * XREFs of IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C0245818
 * Callers:
 *     IPSecDeleteOutboundSa @ 0x1C023B9A0 (IPSecDeleteOutboundSa.c)
 *     IPSecUpdateOutboundSaV4 @ 0x1C024AAE4 (IPSecUpdateOutboundSaV4.c)
 *     IPSecUpdateOutboundSaV6 @ 0x1C024AD94 (IPSecUpdateOutboundSaV6.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00A9764 (WfpRestructureHashtable.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     WfpHashtableRemove @ 0x1C0175300 (WfpHashtableRemove.c)
 */

char __fastcall IPSecRemoveOutboundSaFromTrafficIndex(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 112);
  if ( (v1 & 4) != 0 )
  {
    WfpHashtableRemove(&gIPsecMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 16));
    WfpRestructureHashtable(&gIPsecMasterHashTable);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        (__int64)&WPP_aab430c9eb193ec8136a878c958b9415_Traceguids,
        *(_DWORD *)(a1 + 216));
    }
    *(_DWORD *)(a1 + 112) &= ~4u;
    v1 = *(_DWORD *)(a1 + 112);
  }
  if ( (v1 & 0x80u) != 0 )
  {
    WfpHashtableRemove(&gIPsecMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 40));
    LOBYTE(v1) = WfpRestructureHashtable(&gIPsecMasterHashTable);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      LOBYTE(v1) = WPP_SF_d(
                     *((_QWORD *)WPP_GLOBAL_Control + 3),
                     0x11u,
                     (__int64)&WPP_aab430c9eb193ec8136a878c958b9415_Traceguids,
                     *(_DWORD *)(a1 + 216));
    }
    *(_DWORD *)(a1 + 112) &= ~0x80u;
  }
  return v1;
}
