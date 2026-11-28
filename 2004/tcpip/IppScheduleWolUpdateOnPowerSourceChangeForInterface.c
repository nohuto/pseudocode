/*
 * XREFs of IppScheduleWolUpdateOnPowerSourceChangeForInterface @ 0x1C0153338
 * Callers:
 *     IppScheduleWolUpdateOnPowerSourceChangeForProtocol @ 0x1C01533FC (IppScheduleWolUpdateOnPowerSourceChangeForProtocol.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 */

int __fastcall IppScheduleWolUpdateOnPowerSourceChangeForInterface(__int64 a1, int a2)
{
  _OWORD *PoolWithTag; // rax
  __int64 v5; // r8

  PoolWithTag = *(_OWORD **)(a1 + 48);
  if ( *((_DWORD *)PoolWithTag + 7) == 9 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x676E7049u);
    if ( PoolWithTag )
    {
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      *((_QWORD *)PoolWithTag + 4) = 0LL;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
      *((_QWORD *)PoolWithTag + 3) = a1;
      *((_DWORD *)PoolWithTag + 8) = a2;
      *((_QWORD *)PoolWithTag + 2) = (char *)PoolWithTag + 24;
      *((_QWORD *)PoolWithTag + 1) = IppWolUpdateOnPowerSourceChangeWorker;
      LODWORD(PoolWithTag) = NetioInsertWorkQueue(a1 + 248, PoolWithTag);
    }
    else if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
    {
      LODWORD(PoolWithTag) = McTemplateK0z_EtwWriteTransfer(
                               MICROSOFT_TCPIP_PROVIDER_Context,
                               &TCPIP_MEMORY_FAILURES,
                               v5,
                               L"wol power source change workitem (IPNG)");
    }
  }
  return (int)PoolWithTag;
}
