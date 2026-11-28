/*
 * XREFs of InetWakeCreatePortPool @ 0x1C00B9140
 * Callers:
 *     TcpStartInetModule @ 0x1C00B85E0 (TcpStartInetModule.c)
 *     UdpStartInetModule @ 0x1C00B91B0 (UdpStartInetModule.c)
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 */

KSPIN_LOCK *__fastcall InetWakeCreatePortPool(int a1)
{
  KSPIN_LOCK *PoolWithTag; // rax
  KSPIN_LOCK *v3; // rbx

  PoolWithTag = (KSPIN_LOCK *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x50576E49u);
  v3 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x28uLL);
    KeInitializeSpinLock(v3);
    v3[3] = (KSPIN_LOCK)(v3 + 2);
    v3[2] = (KSPIN_LOCK)(v3 + 2);
    *((_DWORD *)v3 + 2) = a1;
  }
  return v3;
}
