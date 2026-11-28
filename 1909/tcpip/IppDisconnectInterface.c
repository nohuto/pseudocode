/*
 * XREFs of IppDisconnectInterface @ 0x1C0085D14
 * Callers:
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C009770C (IppSetSubInterfaceLinkStatusUnderLock.c)
 * Callees:
 *     IppNotifyAddressChange @ 0x1C009707C (IppNotifyAddressChange.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C009A040 (IppEnumerateAdaptiveTableEntry.c)
 *     IppNotifyInterfaceChange @ 0x1C009A0B0 (IppNotifyInterfaceChange.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall IppDisconnectInterface(__int64 a1)
{
  __int64 v2; // rax
  _QWORD v4[4]; // [rsp+30h] [rbp-38h] BYREF

  memset(v4, 0, sizeof(v4));
  while ( 1 )
  {
    v2 = IppEnumerateAdaptiveTableEntry(a1 + 600, v4);
    if ( !v2 )
      break;
    if ( *(_DWORD *)(v2 - 72 + 104) == 4 )
      IppNotifyAddressChange(v2 - 72, 0LL, 4LL);
  }
  v4[0] = 1LL;
  v4[1] = a1 + 32;
  v4[2] = 0x1000000004LL;
  return IppNotifyInterfaceChange(a1, 0, 0, (unsigned int)v4, 11);
}
