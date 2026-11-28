/*
 * XREFs of IppStopLinkLocalAddressConfiguration @ 0x1C007FD34
 * Callers:
 *     IppDadComplete @ 0x1C007D600 (IppDadComplete.c)
 * Callees:
 *     IppNotifyLinkLocalAddressChange @ 0x1C007FDE0 (IppNotifyLinkLocalAddressChange.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0087F50 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C015BB4C (IppRemoveLocalAddressUnderLock.c)
 */

void __fastcall IppStopLinkLocalAddressConfiguration(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // rax
  _BYTE v4[32]; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(_DWORD *)(a1 + 536) - 1;
  if ( v2 )
  {
    if ( v2 != 1 )
      return;
  }
  else
  {
    *(_DWORD *)(a1 + 544) = 0;
  }
  memset(v4, 0, sizeof(v4));
  while ( 1 )
  {
    v3 = IppEnumerateAdaptiveTableEntry(a1 + 600, v4);
    if ( !v3 )
      break;
    if ( *(_BYTE *)(v3 - 72 + 60) == 36 )
      IppRemoveLocalAddressUnderLock(v3 - 72, 0LL);
  }
  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global )
  {
    *(_QWORD *)(a1 + 548) = 0LL;
    *(_QWORD *)(a1 + 556) = 0LL;
    IppNotifyLinkLocalAddressChange(a1);
  }
}
