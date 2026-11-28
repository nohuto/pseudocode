/*
 * XREFs of IppRestartLinkLocalAddressConfiguration @ 0x1C007F6CC
 * Callers:
 *     IppReconnectAddresses @ 0x1C007D2C8 (IppReconnectAddresses.c)
 *     IppDadFailed @ 0x1C015A3A4 (IppDadFailed.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C015BB4C (IppRemoveLocalAddressUnderLock.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C007844C (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppRestartLinkLocalAddressConfiguration(__int64 a1)
{
  unsigned int v1; // r8d
  int v2; // edx
  unsigned __int64 v3; // r9
  bool v4; // zf
  unsigned int v5; // edx

  if ( *(_DWORD *)(*(_QWORD *)(a1 + 40) + 20LL) != 24 )
  {
    v1 = 1;
    if ( *(_DWORD *)(a1 + 536) == 1 )
    {
      v2 = *(_DWORD *)(a1 + 540);
      v3 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      v4 = (_DWORD)v3 + v2 == 0;
      v5 = v3 + v2;
      *(_DWORD *)(a1 + 544) = v5;
      if ( v4 )
        *(_DWORD *)(a1 + 544) = 1;
      else
        v1 = v5;
      IppTimerUpdateNextExpirationTick(v3, v1);
    }
  }
}
