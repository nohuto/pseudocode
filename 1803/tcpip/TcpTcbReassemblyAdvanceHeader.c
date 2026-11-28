/*
 * XREFs of TcpTcbReassemblyAdvanceHeader @ 0x1C010AA9C
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C0008280 (TcpTcbReassemblyRetrieveSegments.c)
 * Callees:
 *     memmove @ 0x1C0095100 (memmove.c)
 *     TcpTcbReassemblyFreeHeaderData @ 0x1C010AD1C (TcpTcbReassemblyFreeHeaderData.c)
 */

__int64 __fastcall TcpTcbReassemblyAdvanceHeader(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // esi
  __int64 v6; // rbp
  int v7; // ecx
  __int64 result; // rax
  _DWORD *v9; // rcx
  int v10; // edx
  int v11; // edx
  unsigned int v12; // edi
  PVOID PoolWithTagPriority; // r14
  __int64 *v14; // rcx
  __int64 v15; // rax

  *(_DWORD *)(a2 + 20) += a3;
  v3 = a3;
  *(_DWORD *)(a2 + 24) -= a3;
  *(_DWORD *)(*(_QWORD *)(a1 + 712) + 24LL) -= a3;
  _InterlockedExchangeAdd64(&ReassemblySize, -a3);
  v6 = *(_QWORD *)(a2 + 32);
  v7 = *(_DWORD *)(a2 + 28);
  result = (unsigned int)(*(_DWORD *)(v6 + 8) - v7);
  if ( a3 >= (unsigned int)result )
  {
    do
    {
      v9 = *(_DWORD **)(a2 + 32);
      v10 = *(_DWORD *)(a2 + 28);
      *(_QWORD *)(a2 + 32) = *(_QWORD *)v9;
      v11 = v10 - v9[2];
      *(_DWORD *)(a2 + 28) = 0;
      v3 += v11;
      --*(_DWORD *)(*(_QWORD *)(a1 + 712) + 28LL);
      TcpTcbReassemblyFreeHeaderData(v9);
      v6 = *(_QWORD *)(a2 + 32);
      v7 = *(_DWORD *)(a2 + 28);
      result = (unsigned int)(*(_DWORD *)(v6 + 8) - v7);
    }
    while ( v3 >= (unsigned int)result );
  }
  if ( v3 )
  {
    v12 = *(_DWORD *)(v6 + 8) - v7 - v3;
    PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v12, 0x42526354u, LowPoolPriority);
    if ( PoolWithTagPriority )
    {
      result = (__int64)memmove(
                          PoolWithTagPriority,
                          (const void *)(*(_QWORD *)(v6 + 16) + v3 + (unsigned __int64)*(unsigned int *)(a2 + 28)),
                          v12);
      *(_QWORD *)(v6 + 16) = PoolWithTagPriority;
      *(_DWORD *)(v6 + 8) = v12;
      *(_DWORD *)(a2 + 28) = 0;
    }
    else
    {
      v14 = *(__int64 **)(a2 + 32);
      v15 = *v14;
      *(_DWORD *)(a2 + 20) += v12;
      *(_DWORD *)(a2 + 24) -= v12;
      *(_DWORD *)(a2 + 28) = 0;
      *(_QWORD *)(a2 + 32) = v15;
      *(_DWORD *)(*(_QWORD *)(a1 + 712) + 24LL) -= v12;
      _InterlockedExchangeAdd64(&ReassemblySize, -v12);
      --*(_DWORD *)(*(_QWORD *)(a1 + 712) + 28LL);
      return TcpTcbReassemblyFreeHeaderData(v14);
    }
  }
  return result;
}
