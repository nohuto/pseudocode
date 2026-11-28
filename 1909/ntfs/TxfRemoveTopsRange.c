/*
 * XREFs of TxfRemoveTopsRange @ 0x1C023C6E8
 * Callers:
 *     TxfLogPriorToWrite @ 0x1C0055EC4 (TxfLogPriorToWrite.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 */

void __fastcall TxfRemoveTopsRange(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  _DWORD *v4; // rdi
  _QWORD *v5; // r14
  __int64 v6; // r12
  unsigned int v9; // edx
  int v10; // esi
  __int16 v11; // cx
  int v12; // eax
  unsigned int v13; // eax
  __int64 v14; // rax
  __int64 v15; // rax

  v4 = *(_DWORD **)(a2 + 288);
  v5 = 0LL;
  v6 = a4;
  while ( v4 )
  {
    v9 = v4[2];
    v10 = 0;
    if ( v9 )
    {
      while ( 1 )
      {
        if ( *(_QWORD *)&v4[4 * v10 + 4] == a3 )
        {
          v11 = v4[4 * v10 + 6];
          if ( v11 )
            break;
        }
        if ( ++v10 >= v9 )
          goto LABEL_6;
      }
      LOWORD(v4[4 * v10 + 6]) = v11 - a4;
      if ( *(_QWORD *)(a2 + 296) )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6288));
        *(_QWORD *)(*(_QWORD *)(a2 + 296) + 8LL) += v6;
        *(_QWORD *)(*(_QWORD *)(a2 + 296) + 16LL) -= v6;
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 6288));
      }
      v12 = v4[2];
      if ( v10 != v12 - 1 )
      {
        *(_OWORD *)&v4[4 * v10 + 4] = *(_OWORD *)&v4[4 * (v12 - 1) + 4];
        v12 = v4[2];
      }
      v13 = v12 - 1;
      v4[2] = v13;
      if ( v13 )
      {
        v15 = 2 * (v13 + 1LL);
        *(_QWORD *)&v4[2 * v15] = 0LL;
        *(_QWORD *)&v4[2 * v15 + 2] = 0LL;
      }
      else
      {
        v14 = *(_QWORD *)v4;
        if ( v5 )
          *v5 = v14;
        else
          *(_QWORD *)(a2 + 288) = v14;
        ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfTopsRangeEntryLookasideList, v4);
      }
      return;
    }
LABEL_6:
    v5 = v4;
    v4 = *(_DWORD **)v4;
  }
}
