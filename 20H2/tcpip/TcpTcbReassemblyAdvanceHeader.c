/*
 * XREFs of TcpTcbReassemblyAdvanceHeader @ 0x1C01176FC
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C004FD68 (TcpTcbReassemblyRetrieveSegments.c)
 * Callees:
 *     TcpTcbReassemblyFreeHeaderData @ 0x1C00A3768 (TcpTcbReassemblyFreeHeaderData.c)
 *     memmove @ 0x1C00A8400 (memmove.c)
 */

void __fastcall TcpTcbReassemblyAdvanceHeader(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // esi
  __int64 v6; // rbp
  int v7; // ecx
  __int64 v8; // rcx
  int v9; // edx
  int v10; // edx
  unsigned int v11; // edi
  PVOID PoolWithTagPriority; // r14
  __int64 *v13; // rcx
  __int64 v14; // rax

  *(_DWORD *)(a2 + 20) += a3;
  v3 = a3;
  *(_DWORD *)(a2 + 24) -= a3;
  *(_DWORD *)(*(_QWORD *)(a1 + 792) + 24LL) -= a3;
  _InterlockedExchangeAdd64(&ReassemblySize, -a3);
  v6 = *(_QWORD *)(a2 + 32);
  v7 = *(_DWORD *)(a2 + 28);
  if ( a3 >= *(_DWORD *)(v6 + 8) - v7 )
  {
    do
    {
      v8 = *(_QWORD *)(a2 + 32);
      v9 = *(_DWORD *)(a2 + 28);
      *(_QWORD *)(a2 + 32) = *(_QWORD *)v8;
      v10 = v9 - *(_DWORD *)(v8 + 8);
      *(_DWORD *)(a2 + 28) = 0;
      v3 += v10;
      --*(_DWORD *)(*(_QWORD *)(a1 + 792) + 28LL);
      TcpTcbReassemblyFreeHeaderData((_QWORD *)v8, 0);
      v6 = *(_QWORD *)(a2 + 32);
      v7 = *(_DWORD *)(a2 + 28);
    }
    while ( v3 >= *(_DWORD *)(v6 + 8) - v7 );
  }
  if ( v3 )
  {
    v11 = *(_DWORD *)(v6 + 8) - v7 - v3;
    PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v11, 0x42526354u, LowPoolPriority);
    if ( PoolWithTagPriority )
    {
      memmove(
        PoolWithTagPriority,
        (const void *)(*(_QWORD *)(v6 + 16) + v3 + (unsigned __int64)*(unsigned int *)(a2 + 28)),
        v11);
      *(_QWORD *)(v6 + 16) = PoolWithTagPriority;
      *(_DWORD *)(v6 + 8) = v11;
      *(_DWORD *)(a2 + 28) = 0;
    }
    else
    {
      v13 = *(__int64 **)(a2 + 32);
      v14 = *v13;
      *(_DWORD *)(a2 + 20) += v11;
      *(_DWORD *)(a2 + 24) -= v11;
      *(_DWORD *)(a2 + 28) = 0;
      *(_QWORD *)(a2 + 32) = v14;
      *(_DWORD *)(*(_QWORD *)(a1 + 792) + 24LL) -= v11;
      _InterlockedExchangeAdd64(&ReassemblySize, -v11);
      --*(_DWORD *)(*(_QWORD *)(a1 + 792) + 28LL);
      TcpTcbReassemblyFreeHeaderData(v13, 0);
    }
  }
}
