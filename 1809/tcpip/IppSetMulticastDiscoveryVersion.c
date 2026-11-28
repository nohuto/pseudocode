/*
 * XREFs of IppSetMulticastDiscoveryVersion @ 0x1C019096C
 * Callers:
 *     IppMulticastDiscoveryVersionTimeout @ 0x1C0190154 (IppMulticastDiscoveryVersionTimeout.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0190240 (IppProcessMulticastDiscoveryQuery.c)
 * Callees:
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     IppResetAllMulticastGroups @ 0x1C0190824 (IppResetAllMulticastGroups.c)
 */

void **__fastcall IppSetMulticastDiscoveryVersion(__int64 a1, int a2)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x12u,
      (__int64)&WPP_40107a4ba2d13cc0cf5df0e6cb95a25f_Traceguids,
      *(_DWORD *)(a1 + 8),
      a2);
  }
  *(_DWORD *)(a1 + 752) = a2;
  return IppResetAllMulticastGroups(a1);
}
