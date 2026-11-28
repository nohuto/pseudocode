/*
 * XREFs of HviFillMemory @ 0x1C0066574
 * Callers:
 *     NtfsFillMdl @ 0x1C00112C8 (NtfsFillMdl.c)
 *     NtfsFillIrpBuffer @ 0x1C00142F0 (NtfsFillIrpBuffer.c)
 * Callees:
 *     HvipApertureVmfuncSwitchEptp @ 0x1C00335E0 (HvipApertureVmfuncSwitchEptp.c)
 *     HvipApertureIntelVmcall @ 0x1C00335F0 (HvipApertureIntelVmcall.c)
 *     HvipApertureAmdVmcall @ 0x1C0033600 (HvipApertureAmdVmcall.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     HvipApertureDetectParameters @ 0x1C0066698 (HvipApertureDetectParameters.c)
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
      if ( !byte_1C00B0106 )
        HvipApertureDetectParameters();
      _disable();
      if ( !byte_1C00944AC )
      {
        if ( byte_1C00B0107 )
        {
          HvipApertureVmfuncSwitchEptp();
        }
        else if ( byte_1C00ADE90 )
        {
          HvipApertureIntelVmcall();
        }
        else
        {
          HvipApertureAmdVmcall();
        }
      }
      memset((void *)(a1 + i), v4, v7);
      if ( !byte_1C00944AC )
      {
        if ( byte_1C00B0107 )
        {
          HvipApertureVmfuncSwitchEptp();
        }
        else if ( byte_1C00ADE90 )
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
