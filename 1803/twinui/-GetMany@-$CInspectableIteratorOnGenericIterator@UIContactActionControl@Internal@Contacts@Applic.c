/*
 * XREFs of ?GetMany@?$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@UEAAJIPEAPEAUIInspectable@@PEAI@Z @ 0x18016F350
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180096C48 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        void *a3,
        _DWORD *a4)
{
  unsigned __int64 v4; // rsi
  int v7; // eax
  unsigned __int64 v8; // rbp
  __int64 v9; // r15
  signed int v10; // edi
  __int64 i; // rbx
  __int64 v12; // rcx
  unsigned __int64 j; // rbx
  __int64 v14; // rcx
  __int64 v16; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v17; // [rsp+38h] [rbp-40h]
  __int64 v18; // [rsp+40h] [rbp-38h]
  __int64 v19; // [rsp+48h] [rbp-30h]

  v4 = a2;
  memset_0(a3, 0, 8LL * a2);
  *a4 = 0;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v7 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
         &v16,
         (unsigned int)v4);
  v8 = v17;
  v9 = v16;
  v10 = v7;
  if ( v7 >= 0 )
    v8 = v4;
  v17 = v8;
  if ( v7 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _DWORD *))(**(_QWORD **)(a1 + 64) + 72LL))(
            *(_QWORD *)(a1 + 64),
            (unsigned int)v4,
            v16,
            a4);
    if ( v10 >= 0 )
    {
      v10 = (unsigned int)v4 < *a4 ? 0x8007007A : 0;
      if ( *a4 <= (unsigned int)v4 )
      {
        for ( i = 0LL; (unsigned int)i < *a4; i = (unsigned int)(i + 1) )
        {
          v12 = *(_QWORD *)(v9 + 8 * i);
          *((_QWORD *)a3 + i) = v12;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
        }
      }
    }
  }
  for ( j = 0LL; j < v8; ++j )
  {
    v14 = *(_QWORD *)(v9 + 8 * j);
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v16);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v16);
  return (unsigned int)v10;
}
