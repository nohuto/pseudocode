/*
 * XREFs of IppDisconnectInterface @ 0x1C008B880
 * Callers:
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C008BB00 (IppSetSubInterfaceLinkStatusUnderLock.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C008C940 (IppNotifyInterfaceChange.c)
 *     IppNotifyAddressChange @ 0x1C008CAF8 (IppNotifyAddressChange.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0096444 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 */

__int64 __fastcall IppDisconnectInterface(__int64 a1)
{
  __int64 v2; // rax
  __int128 v4; // [rsp+30h] [rbp-38h] BYREF
  __int128 v5; // [rsp+40h] [rbp-28h]

  v4 = 0LL;
  v5 = 0LL;
  while ( 1 )
  {
    v2 = IppEnumerateAdaptiveTableEntry(a1 + 608, &v4);
    if ( !v2 )
      break;
    if ( *(_DWORD *)(v2 - 72 + 104) == 4 )
      IppNotifyAddressChange(v2 - 72, 0LL, 4LL);
  }
  *(_QWORD *)&v4 = 1LL;
  *((_QWORD *)&v4 + 1) = a1 + 40;
  *(_QWORD *)&v5 = 0x1000000004LL;
  return IppNotifyInterfaceChange(a1, 0, 0, (unsigned int)&v4, 11);
}
