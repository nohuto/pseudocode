/*
 * XREFs of ?GetMany@?$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@UEAAJIPEAPEAUIInspectable@@PEAI@Z @ 0x1801B7EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180092798 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1800F9D58 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        void *a3,
        _DWORD *a4)
{
  unsigned __int64 v4; // rsi
  void *v7; // r8
  int v8; // eax
  unsigned __int64 v9; // rbp
  __int64 v10; // r15
  signed int v11; // edi
  __int64 i; // rbx
  __int64 v13; // rcx
  unsigned __int64 j; // rbx
  __int64 v15; // rcx
  __int64 v17; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-40h]
  __int64 v19; // [rsp+40h] [rbp-38h]
  __int64 v20; // [rsp+48h] [rbp-30h]

  v4 = a2;
  memset_0(a3, 0, 8LL * a2);
  *a4 = 0;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v8 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
         (__int64)&v17,
         (unsigned int)v4,
         v7);
  v9 = v18;
  v10 = v17;
  v11 = v8;
  if ( v8 >= 0 )
    v9 = v4;
  v18 = v9;
  if ( v8 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _DWORD *))(**(_QWORD **)(a1 + 64) + 72LL))(
            *(_QWORD *)(a1 + 64),
            (unsigned int)v4,
            v17,
            a4);
    if ( v11 >= 0 )
    {
      v11 = (unsigned int)v4 < *a4 ? 0x8007007A : 0;
      if ( *a4 <= (unsigned int)v4 )
      {
        for ( i = 0LL; (unsigned int)i < *a4; i = (unsigned int)(i + 1) )
        {
          v13 = *(_QWORD *)(v10 + 8 * i);
          *((_QWORD *)a3 + i) = v13;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
        }
      }
    }
  }
  for ( j = 0LL; j < v9; ++j )
  {
    v15 = *(_QWORD *)(v10 + 8 * j);
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v17);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v17);
  return (unsigned int)v11;
}
