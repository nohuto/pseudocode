/*
 * XREFs of ExpressProcessAriCapability @ 0x1C005B030
 * Callers:
 *     ExpressProcessExtendedPortCapabilities @ 0x1C004EA74 (ExpressProcessExtendedPortCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     ExpressBridgeRequestAriEnable @ 0x1C005A458 (ExpressBridgeRequestAriEnable.c)
 */

char __fastcall ExpressProcessAriCapability(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    if ( *(_BYTE *)(v2 + 86) )
    {
      v3 = *(_QWORD *)(a1 + 8);
      if ( (*(_QWORD *)(v3 + 1408) & 0x2000000000000LL) == 0 )
      {
        PciReadDeviceConfig(v3, &v5, *(unsigned __int16 *)(a1 + 196), 8u);
        LOBYTE(v2) = ExpressBridgeRequestAriEnable(*(_QWORD *)(a1 + 32), 1);
        if ( (_BYTE)v2 )
        {
          _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(a1 + 8) + 1384LL), 0x400000uLL);
          LODWORD(v2) = HIBYTE(WORD2(v5));
          *(_DWORD *)(a1 + 192) = v2;
        }
      }
    }
  }
  return v2;
}
