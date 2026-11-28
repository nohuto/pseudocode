/*
 * XREFs of IppStopLinkLocalAddressConfiguration @ 0x1C009CEC4
 * Callers:
 *     IppDadComplete @ 0x1C0096F28 (IppDadComplete.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C009A040 (IppEnumerateAdaptiveTableEntry.c)
 *     IppNotifyLinkLocalAddressChange @ 0x1C009D504 (IppNotifyLinkLocalAddressChange.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00BA560 (IppRemoveLocalAddressUnderLock.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

void __fastcall IppStopLinkLocalAddressConfiguration(__int64 a1)
{
  int v2; // ecx
  void **v3; // rax
  ULONG v4[8]; // [rsp+20h] [rbp-38h] BYREF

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
    v3 = IppEnumerateAdaptiveTableEntry((void **)(a1 + 600), v4);
    if ( !v3 )
      break;
    if ( *((_BYTE *)v3 - 12) == 36 )
      IppRemoveLocalAddressUnderLock(v3 - 9, 0LL);
  }
  if ( *(char **)(*(_QWORD *)a1 + 40LL) == Ipv4Global )
  {
    *(_QWORD *)(a1 + 548) = 0LL;
    *(_QWORD *)(a1 + 556) = 0LL;
    IppNotifyLinkLocalAddressChange(a1);
  }
}
