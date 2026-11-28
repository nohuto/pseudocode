/*
 * XREFs of TcpStartReceiveModule @ 0x1C00CD9C0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 TcpStartReceiveModule()
{
  ULONG MaximumProcessorCount; // eax
  SIZE_T v1; // rbp
  ULONG v2; // esi
  PVOID PoolWithTag; // rax
  ULONG v4; // edi
  _DWORD *v5; // rbx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = (unsigned __int64)MaximumProcessorCount << 6;
  v2 = MaximumProcessorCount;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v1, 0x44526354u);
  v4 = 0;
  ReceiveDpcTable = PoolWithTag;
  v5 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225495LL;
  memset(PoolWithTag, 0, v1);
  if ( v2 )
  {
    do
    {
      v5[8] = -1;
      *v5 = v4++;
      v5 += 16;
    }
    while ( v4 < v2 );
  }
  TcpStartedModules |= 0x800uLL;
  return 0LL;
}
