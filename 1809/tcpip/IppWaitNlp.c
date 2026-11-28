/*
 * XREFs of IppWaitNlp @ 0x1C018F710
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_s @ 0x1C01754FC (WPP_SF_s_ea_1C01754FC.c)
 *     IpngpDereferenceDriver @ 0x1C0175890 (IpngpDereferenceDriver.c)
 */

__int64 __fastcall IppWaitNlp(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 440));
  IpngpDereferenceDriver();
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x10u,
      (__int64)&WPP_1bfb7627433b371b40ed2b03a10498e8_Traceguids,
      *(const char **)(a1 + 8));
  }
  return v2;
}
