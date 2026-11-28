/*
 * XREFs of InetWakeCreatePortPool @ 0x1C00A8F00
 * Callers:
 *     TcpStartInetModule @ 0x1C00A8570 (TcpStartInetModule.c)
 *     UdpStartInetModule @ 0x1C00A8F70 (UdpStartInetModule.c)
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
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
