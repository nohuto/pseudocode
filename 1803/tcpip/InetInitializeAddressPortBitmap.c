/*
 * XREFs of InetInitializeAddressPortBitmap @ 0x1C0081DF4
 * Callers:
 *     TcpNlClientAddLocalAddress @ 0x1C0081D00 (TcpNlClientAddLocalAddress.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 */

void __fastcall InetInitializeAddressPortBitmap(PERESOURCE Resource, __int64 a2)
{
  _RTL_BITMAP *PoolWithTag; // rax
  _RTL_BITMAP *v5; // rbx

  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(Resource, 1u);
  PoolWithTag = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x2010uLL, 0x61506E49u);
  v5 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x2010uLL);
    v5->SizeOfBitMap = 0x10000;
    v5->Buffer = &v5[1].SizeOfBitMap;
    RtlClearAllBits(v5);
    *(_QWORD *)(a2 + 40) = v5;
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
}
