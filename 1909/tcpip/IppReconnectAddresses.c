/*
 * XREFs of IppReconnectAddresses @ 0x1C0099B90
 * Callers:
 *     IppReconnectSubInterface @ 0x1C009D2C8 (IppReconnectSubInterface.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C009A040 (IppEnumerateAdaptiveTableEntry.c)
 *     IppReconnectMulticastAddress @ 0x1C009A190 (IppReconnectMulticastAddress.c)
 *     IppRestartDad @ 0x1C009A2CC (IppRestartDad.c)
 *     IppRefreshAddressLifetimes @ 0x1C009A590 (IppRefreshAddressLifetimes.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C009D23C (IppRestartLinkLocalAddressConfiguration.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall IppReconnectAddresses(__int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 result; // rax
  _BYTE v7[32]; // [rsp+20h] [rbp-38h] BYREF

  v2 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppRestartLinkLocalAddressConfiguration();
  memset(v7, 0, sizeof(v7));
  while ( 1 )
  {
    v3 = IppEnumerateAdaptiveTableEntry(a1 + 600, v7);
    if ( !v3 )
      break;
    v4 = v3 - 72;
    IppRefreshAddressLifetimes(v2);
    if ( *(_DWORD *)(v4 + 104) )
    {
      if ( *(_DWORD *)(v4 + 140) )
      {
        LOBYTE(v5) = 1;
        IppRestartDad(v4, v5);
      }
    }
  }
  memset(v7, 0, sizeof(v7));
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry(a1 + 672, v7);
    if ( !result )
      break;
    IppReconnectMulticastAddress(result - 72);
  }
  return result;
}
