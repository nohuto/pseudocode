/*
 * XREFs of Ipv6pResetAutoConfiguredAddresses @ 0x1C008CFD4
 * Callers:
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C008B5B4 (Ipv6pResetAutoConfiguredSettings.c)
 * Callees:
 *     IppHandleAddressLifetimeTimeout @ 0x1C004E02C (IppHandleAddressLifetimeTimeout.c)
 *     IppRefreshAddressLifetimes @ 0x1C004E200 (IppRefreshAddressLifetimes.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0096444 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall Ipv6pResetAutoConfiguredAddresses(__int64 a1, unsigned int a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v5; // rdi
  _DWORD *v6; // rbx
  _OWORD v7[2]; // [rsp+20h] [rbp-48h] BYREF

  result = 0x624DD2F1A9FBE77LL * (MEMORY[0xFFFFF78000000008] / 0x2710uLL);
  v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (*(_BYTE *)(a1 + 408) & 2) == 0 )
  {
    memset(v7, 0, sizeof(v7));
    while ( 1 )
    {
      result = IppEnumerateAdaptiveTableEntry(a1 + 608, v7);
      if ( !result )
        break;
      v6 = (_DWORD *)(result - 72);
      if ( (*(_DWORD *)(result - 72 + 60) & 0xF0) == 0x40 )
      {
        IppRefreshAddressLifetimes(v5, v6);
        if ( a2 < v6[36] )
          v6[36] = a2;
        if ( a2 < v6[37] )
          v6[37] = a2;
        IppHandleAddressLifetimeTimeout((__int64)v6, v5);
      }
    }
    *(_DWORD *)(a1 + 520) = 0;
  }
  return result;
}
