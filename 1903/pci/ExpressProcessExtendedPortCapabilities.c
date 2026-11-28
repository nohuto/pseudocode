/*
 * XREFs of ExpressProcessExtendedPortCapabilities @ 0x1C004EA84
 * Callers:
 *     ExpressProcessNewPort @ 0x1C004E948 (ExpressProcessNewPort.c)
 * Callees:
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C003CC10 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     ExpressProcessAerCapability @ 0x1C004EC80 (ExpressProcessAerCapability.c)
 *     ExpressInitErrorSourceInfo @ 0x1C004EDC8 (ExpressInitErrorSourceInfo.c)
 *     ExpressProcessSerialNumberCapability @ 0x1C004EEA4 (ExpressProcessSerialNumberCapability.c)
 *     ExpressProcessAriCapability @ 0x1C005B040 (ExpressProcessAriCapability.c)
 *     ExpressProcessSriovCapability @ 0x1C005B0C8 (ExpressProcessSriovCapability.c)
 */

__int64 __fastcall ExpressProcessExtendedPortCapabilities(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx

  result = ExpressSaveExtendedPortCapabilityPointers(a1);
  if ( (int)result >= 0 )
  {
    if ( (PciSystemWideHackFlags & 0x10000) == 0 && *(_WORD *)(a1 + 100) )
      ExpressProcessSerialNumberCapability(a1);
    if ( *(_WORD *)(a1 + 112) )
    {
      v3 = *(_QWORD *)(a1 + 8);
      if ( ((*(_DWORD *)(*(_QWORD *)(v3 + 120) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0)
        && (*(_QWORD *)(v3 + 1408) & 0x100000000000LL) == 0 )
      {
        ExpressInitErrorSourceInfo(a1);
        PshedGetErrorSourceInfo(4LL, a1 + 576);
        if ( (*(_BYTE *)(a1 + 612) & 1) == 0 )
          ExpressProcessAerCapability(a1);
      }
    }
    if ( *(_WORD *)(a1 + 196) )
      ExpressProcessAriCapability(a1);
    if ( *(_WORD *)(a1 + 250) )
      ExpressProcessSriovCapability(a1);
    return 0LL;
  }
  return result;
}
