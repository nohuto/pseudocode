/*
 * XREFs of HviFillMemory @ 0x1C0060CE8
 * Callers:
 *     NtfsFillMdl @ 0x1C0015F94 (NtfsFillMdl.c)
 *     NtfsFillIrpBuffer @ 0x1C0022BE0 (NtfsFillIrpBuffer.c)
 * Callees:
 *     HvipApertureVmfuncSwitchEptp @ 0x1C002F7E0 (HvipApertureVmfuncSwitchEptp.c)
 *     HvipApertureIntelVmcall @ 0x1C002F7F0 (HvipApertureIntelVmcall.c)
 *     HvipApertureAmdVmcall @ 0x1C002F800 (HvipApertureAmdVmcall.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     HvipApertureDetectParameters @ 0x1C0060E0C (HvipApertureDetectParameters.c)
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
      if ( !byte_1C0095CAE )
        HvipApertureDetectParameters();
      _disable();
      if ( !byte_1C008E4B8 )
      {
        if ( byte_1C0095CAF )
        {
          HvipApertureVmfuncSwitchEptp();
        }
        else if ( byte_1C0093E20 )
        {
          HvipApertureIntelVmcall();
        }
        else
        {
          HvipApertureAmdVmcall();
        }
      }
      memset((void *)(a1 + i), v4, v7);
      if ( !byte_1C008E4B8 )
      {
        if ( byte_1C0095CAF )
        {
          HvipApertureVmfuncSwitchEptp();
        }
        else if ( byte_1C0093E20 )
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
