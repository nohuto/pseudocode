/*
 * XREFs of TcpStartDelayModule @ 0x1C0117420
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00A0340 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 TcpStartDelayModule()
{
  SIZE_T v0; // rbx
  PVOID PoolWithTag; // rax
  __int64 v2; // r8

  v0 = (unsigned __int64)KeQueryMaximumProcessorCountEx(0xFFFFu) << 6;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v0, 0x51446354u);
  qword_1C0209B48 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v0);
    TcpStartedModules |= 0x8000uLL;
    return 0LL;
  }
  else
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v2,
        L"delay-queues (TCP)");
    return 3221225495LL;
  }
}
