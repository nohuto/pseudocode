/*
 * XREFs of Ipv4pAddLinkLayerSuffixAddresses @ 0x1C00D1150
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00BB08C (IppFindOrCreateLocalAddress.c)
 *     ConvertLengthToIpv4Mask @ 0x1C00D1258 (ConvertLengthToIpv4Mask.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     WPP_SF_D_IPV4_ @ 0x1C01A4AEC (WPP_SF_D_IPV4_.c)
 */

NTSTATUS __fastcall Ipv4pAddLinkLayerSuffixAddresses(__int64 a1)
{
  __int64 v1; // rax
  ULONG v3; // edi
  unsigned int v4; // ecx
  NTSTATUS result; // eax
  __int64 v6; // rax
  int v7; // edi
  int v8; // r8d
  __int64 v9; // rcx
  __int64 v10; // [rsp+38h] [rbp-38h]
  ULONG Mask; // [rsp+80h] [rbp+10h] BYREF
  __int64 v12; // [rsp+88h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 40);
  LODWORD(v12) = 0;
  Mask = 0;
  v3 = MaskLength;
  if ( *(_DWORD *)(v1 + 20) == 24 )
    return 0;
  v4 = *(unsigned __int8 *)(v1 + 11) >> 3;
  if ( v4 > 4 )
    v4 = 4;
  memmove(&v12, (const void *)((*(unsigned __int8 *)(v1 + 11) >> 3) + a1 + 528 - v4), v4);
  result = ConvertLengthToIpv4Mask(v3, &Mask);
  if ( result >= 0 )
  {
    v6 = *(_QWORD *)a1;
    Mask = Mask & dword_1C02017D8 | v12 & ~Mask;
    LODWORD(v10) = v3;
    v7 = IppFindOrCreateLocalAddress(*(_QWORD *)(v6 + 40), &Mask, 1, a1, 36, -1, -1, v10, 1, 0LL, 0, 0LL, &v12);
    if ( v7 >= 0 )
    {
      v9 = v12;
      *(_DWORD *)(a1 + 548) = Mask;
      IppDereferenceLocalAddress(v9);
      return 0;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v8, *(_DWORD *)(a1 + 8), (__int64)&Mask);
    }
    return v7;
  }
  return result;
}
