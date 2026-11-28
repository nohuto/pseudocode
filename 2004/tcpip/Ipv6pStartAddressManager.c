/*
 * XREFs of Ipv6pStartAddressManager @ 0x1C0198980
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInitializeBlockType @ 0x1C016A6A8 (IppInitializeBlockType.c)
 */

__int64 __fastcall Ipv6pStartAddressManager(__int64 a1)
{
  __int64 Pool; // rax
  __int64 v3; // r8
  int v4; // edi
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8

  Pool = FsbCreatePool(240LL, 0LL, 1634547273LL, 0LL);
  *(_QWORD *)(a1 + 18080) = Pool;
  if ( !Pool )
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"IPv6 multicast address pool (IPNG)");
    return (unsigned int)-2147483643;
  }
  v4 = IppInitializeBlockType((__int64 *)(a1 + 18032), 0xE0u, 0x61753649u);
  if ( v4 < 0 )
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v5,
        L"IPv6 unicast address pool (IPNG)");
    goto LABEL_20;
  }
  v4 = IppInitializeBlockType((__int64 *)(a1 + 18064), 0x78u, 0x61613649u);
  if ( v4 < 0 )
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v6,
        L"IPv6 anycast address pool (IPNG)");
LABEL_19:
    HfDestroyFactory(a1 + 18040);
    FsbDestroyPool(*(_QWORD *)(a1 + 18032));
LABEL_20:
    FsbDestroyPool(*(_QWORD *)(a1 + 18080));
    return (unsigned int)v4;
  }
  v4 = IppInitializeBlockType((__int64 *)(a1 + 18016), 0x38u, 0x69613649u);
  if ( v4 < 0 )
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"IPv6 address identifier pool (IPNG)");
    HfDestroyFactory(a1 + 18072);
    FsbDestroyPool(*(_QWORD *)(a1 + 18064));
    goto LABEL_19;
  }
  _InterlockedIncrement(&IpngpReferenceCount);
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17716), 0x1000u);
  return 0LL;
}
