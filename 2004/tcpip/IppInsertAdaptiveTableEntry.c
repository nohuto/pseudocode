/*
 * XREFs of IppInsertAdaptiveTableEntry @ 0x1C008C6CC
 * Callers:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0090B64 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C01649A8 (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C0164EA4 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     <none>
 */

void __fastcall IppInsertAdaptiveTableEntry(
        __int64 a1,
        _QWORD *a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6)
{
  void (__cdecl *v8)(_RTL_AVL_TABLE *, PVOID); // rdi
  __int64 v9; // rax
  _QWORD *v10; // rcx
  _RTL_AVL_TABLE *PoolWithTagPriority; // rax
  _RTL_AVL_TABLE *v12; // rsi
  _QWORD *v13; // rdi
  __int64 v14; // rcx
  _QWORD *v15; // rax
  PVOID NodeOrParent; // [rsp+30h] [rbp-18h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+50h] [rbp+8h] BYREF

  ++*(_DWORD *)(a1 + 16);
  v8 = (void (__cdecl *)(_RTL_AVL_TABLE *, PVOID))a4;
  if ( *(_QWORD *)(a1 + 8) )
  {
    v9 = a5;
    v10 = *(_QWORD **)(a5 + 8);
    if ( *v10 != a5 )
LABEL_13:
      __fastfail(3u);
    *a2 = a5;
    a2[1] = v10;
    *v10 = a2;
    *(_QWORD *)(v9 + 8) = a2;
    if ( *(_DWORD *)(a1 + 16) >= 0xAu )
    {
      PoolWithTagPriority = (_RTL_AVL_TABLE *)ExAllocatePoolWithTagPriority(
                                                (POOL_TYPE)512,
                                                0x68uLL,
                                                0x6C76614Eu,
                                                LowPoolPriority);
      v12 = PoolWithTagPriority;
      if ( PoolWithTagPriority )
      {
        NodeOrParent = 0LL;
        SearchResult = TableEmptyTree;
        RtlInitializeGenericTableAvl(
          PoolWithTagPriority,
          IppCompareRoutineAvl,
          (PRTL_AVL_ALLOCATE_ROUTINE)(a3 - 32),
          v8,
          0LL);
        while ( 1 )
        {
          v13 = *(_QWORD **)a1;
          if ( *(_QWORD *)a1 == a1 )
            break;
          v14 = *v13;
          if ( *(_QWORD **)(*v13 + 8LL) != v13 )
            goto LABEL_13;
          v15 = (_QWORD *)v13[1];
          if ( (_QWORD *)*v15 != v13 )
            goto LABEL_13;
          *v15 = v14;
          *(_QWORD *)(v14 + 8) = v15;
          RtlLookupElementGenericTableFullAvl(v12, v13 + 4, &NodeOrParent, &SearchResult);
          RtlInsertElementGenericTableBasicAvl(v12, v13, NodeOrParent, (unsigned int)SearchResult);
        }
        *(_QWORD *)(a1 + 8) = 0LL;
        *(_QWORD *)a1 = v12;
      }
    }
  }
  else
  {
    RtlInsertElementGenericTableBasicAvl(*(_QWORD *)a1, a2, a5, a6);
  }
}
