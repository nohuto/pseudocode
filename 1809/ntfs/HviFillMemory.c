/*
 * XREFs of HviFillMemory @ 0x1C0061768
 * Callers:
 *     NtfsFillMdl @ 0x1C0001AF0 (NtfsFillMdl.c)
 *     NtfsFillIrpBuffer @ 0x1C00034F8 (NtfsFillIrpBuffer.c)
 * Callees:
 *     HvipApertureVmfuncSwitchEptp @ 0x1C0031A30 (HvipApertureVmfuncSwitchEptp.c)
 *     HvipApertureIntelVmcall @ 0x1C0031A40 (HvipApertureIntelVmcall.c)
 *     HvipApertureAmdVmcall @ 0x1C0031A50 (HvipApertureAmdVmcall.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     HvipApertureDetectParameters @ 0x1C006188C (HvipApertureDetectParameters.c)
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
      if ( !byte_1C0096DBE )
        HvipApertureDetectParameters();
      _disable();
      if ( !byte_1C008F5C8 )
      {
        if ( byte_1C0096DBF )
        {
          HvipApertureVmfuncSwitchEptp();
        }
        else if ( byte_1C0094EA8 )
        {
          HvipApertureIntelVmcall();
        }
        else
        {
          HvipApertureAmdVmcall();
        }
      }
      memset((void *)(a1 + i), v4, v7);
      if ( !byte_1C008F5C8 )
      {
        if ( byte_1C0096DBF )
        {
          HvipApertureVmfuncSwitchEptp();
        }
        else if ( byte_1C0094EA8 )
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
