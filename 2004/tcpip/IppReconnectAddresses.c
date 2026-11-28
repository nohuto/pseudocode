/*
 * XREFs of IppReconnectAddresses @ 0x1C00862C4
 * Callers:
 *     IppReconnectSubInterface @ 0x1C0084880 (IppReconnectSubInterface.c)
 * Callees:
 *     IppRefreshAddressLifetimes @ 0x1C0041AE8 (IppRefreshAddressLifetimes.c)
 *     IppReconnectMulticastAddress @ 0x1C00863D0 (IppReconnectMulticastAddress.c)
 *     IppRestartDad @ 0x1C0086478 (IppRestartDad.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C00865DC (IppRestartLinkLocalAddressConfiguration.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C008F454 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 */

__int64 __fastcall IppReconnectAddresses(__int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 result; // rax
  __int128 v7; // [rsp+20h] [rbp-38h] BYREF
  __int128 v8; // [rsp+30h] [rbp-28h]

  v2 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppRestartLinkLocalAddressConfiguration();
  v7 = 0LL;
  v8 = 0LL;
  while ( 1 )
  {
    v3 = IppEnumerateAdaptiveTableEntry(a1 + 608, &v7);
    if ( !v3 )
      break;
    v4 = v3 - 72;
    IppRefreshAddressLifetimes(v2, (_DWORD *)(v3 - 72));
    if ( *(_DWORD *)(v4 + 104) )
    {
      if ( *(_DWORD *)(v4 + 140) )
      {
        LOBYTE(v5) = 1;
        IppRestartDad(v4, v5);
      }
    }
  }
  v7 = 0LL;
  v8 = 0LL;
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry(a1 + 680, &v7);
    if ( !result )
      break;
    IppReconnectMulticastAddress(result - 72);
  }
  return result;
}
