/*
 * XREFs of HviFillMemory @ 0x1C005B190
 * Callers:
 *     NtfsFillIrpBuffer @ 0x1C001496C (NtfsFillIrpBuffer.c)
 *     NtfsFillMdl @ 0x1C0023490 (NtfsFillMdl.c)
 * Callees:
 *     HvipApertureVmfuncSwitchEptp @ 0x1C002CFB0 (HvipApertureVmfuncSwitchEptp.c)
 *     HvipApertureIntelVmcall @ 0x1C002CFC0 (HvipApertureIntelVmcall.c)
 *     HvipApertureAmdVmcall @ 0x1C002CFD0 (HvipApertureAmdVmcall.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     HvipApertureDetectParameters @ 0x1C005B2B4 (HvipApertureDetectParameters.c)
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
      if ( !byte_1C008DAEE )
        HvipApertureDetectParameters();
      _disable();
      if ( !byte_1C00864E8 )
      {
        if ( byte_1C008DAEF )
        {
          HvipApertureVmfuncSwitchEptp();
        }
        else if ( byte_1C008BCD8 )
        {
          HvipApertureIntelVmcall();
        }
        else
        {
          HvipApertureAmdVmcall();
        }
      }
      memset((void *)(a1 + i), v4, v7);
      if ( !byte_1C00864E8 )
      {
        if ( byte_1C008DAEF )
        {
          HvipApertureVmfuncSwitchEptp();
        }
        else if ( byte_1C008BCD8 )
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
