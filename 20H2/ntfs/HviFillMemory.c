/*
 * XREFs of HviFillMemory @ 0x1C0066704
 * Callers:
 *     NtfsFillIrpBuffer @ 0x1C0007E68 (NtfsFillIrpBuffer.c)
 *     NtfsFillMdl @ 0x1C0027218 (NtfsFillMdl.c)
 * Callees:
 *     HvipApertureVmfuncSwitchEptp @ 0x1C0033750 (HvipApertureVmfuncSwitchEptp.c)
 *     HvipApertureIntelVmcall @ 0x1C0033760 (HvipApertureIntelVmcall.c)
 *     HvipApertureAmdVmcall @ 0x1C0033770 (HvipApertureAmdVmcall.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     HvipApertureDetectParameters @ 0x1C0066828 (HvipApertureDetectParameters.c)
 */

void __fastcall HviFillMemory(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  int v4; // ebp
  unsigned int i; // ebx
  unsigned int v7; // edi

  if ( a2 )
  {
    v4 = a3;
    for ( i = 0; i < a2; i += 0x100000 )
    {
      v7 = a2 - i;
      if ( a2 - i > 0x100000 )
        v7 = 0x100000;
      if ( !byte_1C00B1106 )
        HvipApertureDetectParameters();
      _disable();
      if ( !byte_1C00954AC )
      {
        if ( byte_1C00B1107 )
        {
          HvipApertureVmfuncSwitchEptp();
        }
        else if ( byte_1C00AEEA0 )
        {
          HvipApertureIntelVmcall();
        }
        else
        {
          HvipApertureAmdVmcall();
        }
      }
      memset((void *)(a1 + i), v4, v7);
      if ( !byte_1C00954AC )
      {
        if ( byte_1C00B1107 )
        {
          HvipApertureVmfuncSwitchEptp();
        }
        else if ( byte_1C00AEEA0 )
        {
          HvipApertureIntelVmcall();
        }
        else
        {
          HvipApertureAmdVmcall();
        }
      }
      _mm_lfence();
      _enable();
    }
  }
}
