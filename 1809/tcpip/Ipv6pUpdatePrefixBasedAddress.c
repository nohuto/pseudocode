/*
 * XREFs of Ipv6pUpdatePrefixBasedAddress @ 0x1C01A7A6C
 * Callers:
 *     IppNotifyRouteChangeAtPassive @ 0x1C00B2630 (IppNotifyRouteChangeAtPassive.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C01A57F4 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C009E96C (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 */

char __fastcall Ipv6pUpdatePrefixBasedAddress(__int64 a1, __int64 a2)
{
  _BYTE *v3; // rdx
  __int64 v4; // rax
  __int64 v5; // r10
  int v6; // r11d
  unsigned int v7; // r9d
  unsigned int v8; // eax
  unsigned int v9; // r9d
  unsigned int v10; // ecx

  v3 = (_BYTE *)(a2 + 4);
  if ( *v3 != 0xFE || (LOBYTE(v4) = v3[1] & 0xC0, (_BYTE)v4 != 0x80) )
  {
    LOBYTE(v4) = *(_BYTE *)(a1 + 28);
    if ( (v4 & 2) != 0 && !*(_QWORD *)(a1 + 144) && (v4 & 8) != 0 )
    {
      v5 = *(_QWORD *)(a1 + 48);
      v6 = *(unsigned __int8 *)(a2 + 20);
      v4 = *(_QWORD *)(v5 + 40);
      if ( v6 + *(unsigned __int8 *)(v4 + 11) == 128 )
      {
        v7 = *(_DWORD *)(a1 + 100);
        v8 = -1;
        if ( v7 == -1 )
          v9 = -1;
        else
          v9 = v7 >> 1;
        v10 = *(_DWORD *)(a1 + 104);
        if ( v10 != -1 )
          v8 = v10 >> 1;
        LOBYTE(v4) = Ipv6pUpdateAutoConfiguredAddressesUnderLock((_BYTE *)v5, v3, v6, v9, v8, 1, (void *)&in6addr_any);
      }
    }
  }
  return v4;
}
