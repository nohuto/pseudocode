/*
 * XREFs of IppReconnectAddresses @ 0x1C00A5E98
 * Callers:
 *     IppReconnectSubInterface @ 0x1C00A23E8 (IppReconnectSubInterface.c)
 * Callees:
 *     IppRestartDad @ 0x1C00A3A38 (IppRestartDad.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00A628C (IppEnumerateAdaptiveTableEntry.c)
 *     IppReconnectMulticastAddress @ 0x1C00A62FC (IppReconnectMulticastAddress.c)
 *     IppRefreshAddressLifetimes @ 0x1C00A6EC4 (IppRefreshAddressLifetimes.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C00A70A0 (IppRestartLinkLocalAddressConfiguration.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_Ds @ 0x1C018657C (WPP_SF_Ds.c)
 */

__int64 __fastcall IppReconnectAddresses(_DWORD *a1, __int64 a2, int a3)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 result; // rax
  _BYTE v9[32]; // [rsp+30h] [rbp-38h] BYREF

  v4 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v5 = (v4 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v4) >> 1)) >> 8;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_Ds(*((_QWORD *)WPP_GLOBAL_Control + 3), 19, a3, a1[2], *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 8LL));
  }
  IppRestartLinkLocalAddressConfiguration(a1);
  memset(v9, 0, sizeof(v9));
  while ( 1 )
  {
    v6 = IppEnumerateAdaptiveTableEntry(a1 + 150, v9);
    if ( !v6 )
      break;
    v7 = v6 - 72;
    IppRefreshAddressLifetimes(v5);
    if ( *(_DWORD *)(v7 + 104) )
    {
      if ( *(_DWORD *)(v7 + 144) )
        IppRestartDad(v7, 1);
    }
  }
  memset(v9, 0, sizeof(v9));
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry(a1 + 168, v9);
    if ( !result )
      break;
    IppReconnectMulticastAddress(result - 72);
  }
  return result;
}
