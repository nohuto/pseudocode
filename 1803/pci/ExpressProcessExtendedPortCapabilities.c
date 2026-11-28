/*
 * XREFs of ExpressProcessExtendedPortCapabilities @ 0x1C0036140
 * Callers:
 *     ExpressProcessNewPort @ 0x1C0036008 (ExpressProcessNewPort.c)
 * Callees:
 *     ExpressProcessSerialNumberCapability @ 0x1C0034360 (ExpressProcessSerialNumberCapability.c)
 *     ExpressInitErrorSourceInfo @ 0x1C00343D8 (ExpressInitErrorSourceInfo.c)
 *     ExpressProcessAerCapability @ 0x1C00344B4 (ExpressProcessAerCapability.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C0037D80 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     ExpressProcessAriCapability @ 0x1C005334C (ExpressProcessAriCapability.c)
 *     ExpressProcessSriovCapability @ 0x1C00533CC (ExpressProcessSriovCapability.c)
 */

__int64 __fastcall ExpressProcessExtendedPortCapabilities(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx

  result = ExpressSaveExtendedPortCapabilityPointers();
  if ( (int)result >= 0 )
  {
    if ( (PciSystemWideHackFlags & 0x10000) == 0 && *(_WORD *)(a1 + 100) )
      ExpressProcessSerialNumberCapability(a1);
    if ( *(_WORD *)(a1 + 112) )
    {
      v3 = *(_QWORD *)(a1 + 8);
      if ( ((*(_DWORD *)(*(_QWORD *)(v3 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0)
        && (*(_QWORD *)(v3 + 1344) & 0x100000000000LL) == 0 )
      {
        ExpressInitErrorSourceInfo(a1);
        PshedGetErrorSourceInfo(4LL, a1 + 552);
        if ( (*(_BYTE *)(a1 + 588) & 1) == 0 )
          ExpressProcessAerCapability(a1);
      }
    }
    if ( *(_WORD *)(a1 + 196) )
      ExpressProcessAriCapability(a1);
    if ( *(_WORD *)(a1 + 226) )
      ExpressProcessSriovCapability(a1);
    return 0LL;
  }
  return result;
}
