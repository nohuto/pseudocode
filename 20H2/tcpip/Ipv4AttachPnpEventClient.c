/*
 * XREFs of Ipv4AttachPnpEventClient @ 0x1C0189B60
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall Ipv4AttachPnpEventClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _OWORD *a7)
{
  _QWORD *PoolWithTag; // rax
  __int64 v10; // r8

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x6369734Eu);
  if ( PoolWithTag )
  {
    PoolWithTag[2] = 0LL;
    PoolWithTag[1] = a5;
    PoolWithTag[4] = Ipv4Global;
    *PoolWithTag = a4;
    PoolWithTag[3] = a1;
    *a6 = PoolWithTag;
    *a7 = Ipv4NlPnpEventProviderDispatch;
    if ( _InterlockedCompareExchange64(&qword_1C02001E8, (signed __int64)PoolWithTag, 0LL) )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      return 3221225473LL;
    }
    else
    {
      dword_1C02001F0 = 2;
      return 0LL;
    }
  }
  else
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v10,
        L"IPv4 PNP event client context (IPNG)");
    return 3221225626LL;
  }
}
