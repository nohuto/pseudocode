/*
 * XREFs of IppWaitNsip @ 0x1C0177790
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_s @ 0x1C0176F84 (WPP_SF_s_ea_1C0176F84.c)
 *     IpngpDereferenceDriver @ 0x1C0177300 (IpngpDereferenceDriver.c)
 */

__int64 __fastcall IppWaitNsip(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 17408));
  IpngpDereferenceDriver();
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x23u,
      (__int64)&WPP_9bfe0e92652134dc63a3254e26007801_Traceguids,
      *(const char **)(a1 + 8));
  }
  return v2;
}
