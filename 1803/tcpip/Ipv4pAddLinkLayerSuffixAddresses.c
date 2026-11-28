/*
 * XREFs of Ipv4pAddLinkLayerSuffixAddresses @ 0x1C017E160
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     IppFindOrCreateLocalAddress @ 0x1C015AC58 (IppFindOrCreateLocalAddress.c)
 *     WPP_SF_D_IPV4_ @ 0x1C017F9C0 (WPP_SF_D_IPV4_.c)
 *     ConvertLengthToIpv4Mask @ 0x1C01A09E4 (ConvertLengthToIpv4Mask.c)
 */

NTSTATUS __fastcall Ipv4pAddLinkLayerSuffixAddresses(__int64 a1)
{
  ULONG v1; // edi
  __int64 v3; // rax
  unsigned int v4; // ecx
  NTSTATUS result; // eax
  __int64 v6; // rax
  int v7; // edi
  int v8; // r8d
  __int64 v9; // rcx
  ULONG Mask; // [rsp+80h] [rbp+10h] BYREF
  __int64 v11; // [rsp+88h] [rbp+18h] BYREF

  v1 = MaskLength;
  Mask = 0;
  LODWORD(v11) = 0;
  v3 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(v3 + 20) == 24 )
    return 0;
  v4 = *(unsigned __int8 *)(v3 + 11) >> 3;
  if ( v4 > 4 )
    v4 = 4;
  memmove(&v11, (const void *)((*(unsigned __int8 *)(v3 + 11) >> 3) + a1 + 528 - v4), v4);
  result = ConvertLengthToIpv4Mask(v1, &Mask);
  if ( result >= 0 )
  {
    v6 = *(_QWORD *)a1;
    Mask = Mask & dword_1C01E074C | v11 & ~Mask;
    v7 = IppFindOrCreateLocalAddress(*(_QWORD *)(v6 + 40), (__int64)&Mask, 1, a1, 36, -1, -1, v1, 1, 0LL, 0, 0LL, &v11);
    if ( v7 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D_IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14, v8, *(_DWORD *)(a1 + 8), (__int64)&Mask);
      }
      return v7;
    }
    v9 = v11;
    *(_DWORD *)(a1 + 548) = Mask;
    IppDereferenceLocalAddress(v9);
    return 0;
  }
  return result;
}
