/*
 * XREFs of NetioInitializeHistogram @ 0x1C0101F08
 * Callers:
 *     TcpStartTcbModule @ 0x1C0106E80 (TcpStartTcbModule.c)
 * Callees:
 *     memset @ 0x1C00A86C0 (memset.c)
 */

__int64 __fastcall NetioInitializeHistogram(__int64 a1, int a2, unsigned __int16 a3, int a4, int a5)
{
  SIZE_T v6; // rdi
  PVOID PoolWithTag; // rax

  *(_DWORD *)a1 = a2;
  *(_WORD *)(a1 + 4) = a3;
  *(_DWORD *)(a1 + 8) = a4;
  *(_DWORD *)(a1 + 12) = a5;
  v6 = 4LL * a3;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v6, 0x6F486354u);
  *(_QWORD *)(a1 + 16) = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225495LL;
  memset(PoolWithTag, 0, v6);
  return 0LL;
}
