/*
 * XREFs of ExpressProcessExtendedPortCapabilities @ 0x1C004AAE4
 * Callers:
 *     ExpressProcessNewPort @ 0x1C004A9A8 (ExpressProcessNewPort.c)
 * Callees:
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C003EDE8 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     ExpressProcessAerCapability @ 0x1C004ACC0 (ExpressProcessAerCapability.c)
 *     ExpressInitErrorSourceInfo @ 0x1C004AE08 (ExpressInitErrorSourceInfo.c)
 *     ExpressProcessSerialNumberCapability @ 0x1C004AEE4 (ExpressProcessSerialNumberCapability.c)
 *     ExpressProcessAriCapability @ 0x1C00594A0 (ExpressProcessAriCapability.c)
 *     ExpressProcessSriovCapability @ 0x1C0059520 (ExpressProcessSriovCapability.c)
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
      if ( ((*(_DWORD *)(*(_QWORD *)(v3 + 72) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0)
        && (*(_QWORD *)(v3 + 1352) & 0x100000000000LL) == 0 )
      {
        ExpressInitErrorSourceInfo(a1);
        PshedGetErrorSourceInfo(4LL, a1 + 568);
        if ( (*(_BYTE *)(a1 + 604) & 1) == 0 )
          ExpressProcessAerCapability(a1);
      }
    }
    if ( *(_WORD *)(a1 + 196) )
      ExpressProcessAriCapability(a1);
    if ( *(_WORD *)(a1 + 242) )
      ExpressProcessSriovCapability(a1);
    return 0LL;
  }
  return result;
}
