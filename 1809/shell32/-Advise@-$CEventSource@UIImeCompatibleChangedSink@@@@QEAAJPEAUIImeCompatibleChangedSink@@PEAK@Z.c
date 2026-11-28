/*
 * XREFs of ?Advise@?$CEventSource@UIImeCompatibleChangedSink@@@@QEAAJPEAUIImeCompatibleChangedSink@@PEAK@Z @ 0x1802CB9A8
 * Callers:
 *     ?Advise@COperationStatusTile@@UEAAJPEAUIOperationStatusSink@@PEAK@Z @ 0x1802CBA90 (-Advise@COperationStatusTile@@UEAAJPEAUIOperationStatusSink@@PEAK@Z.c)
 *     ?AdviseImeCompatible@CLinguisticAlternativeGenerator@@UEAAJPEAUIImeCompatibleChangedSink@@PEAK@Z @ 0x1803CBDF0 (-AdviseImeCompatible@CLinguisticAlternativeGenerator@@UEAAJPEAUIImeCompatibleChangedSink@@PEAK@Z.c)
 *     ?AdviseImeComposition@CLinguisticAlternativeGenerator@@UEAAJPEAUICompositionChangedSink@@PEAK@Z @ 0x1803CBE10 (-AdviseImeComposition@CLinguisticAlternativeGenerator@@UEAAJPEAUICompositionChangedSink@@PEAK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18019D628 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 */

__int64 __fastcall CEventSource<IImeCompatibleChangedSink>::Advise(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // edi
  bool v7; // r8
  unsigned __int64 v8; // rcx
  __int64 *v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  int v12; // esi
  __int64 v13; // rcx
  _QWORD *v14; // rdx

  *a3 = 0;
  v6 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
         a1,
         5uLL);
  if ( v6 >= 0 )
  {
    v7 = 0;
    v8 = 0LL;
    do
    {
      if ( v8 >= *(_QWORD *)(a1 + 8) )
        break;
      v9 = (__int64 *)(*(_QWORD *)a1 + 8 * v8);
      v10 = *v9;
      v7 = *v9 == 0;
      if ( !*v9 )
      {
        if ( v9 )
          *v9 = a2;
        *a3 = v8;
      }
      ++v8;
    }
    while ( v10 );
    if ( v7 )
      goto LABEL_17;
    v11 = *(_QWORD *)(a1 + 8);
    v12 = 0;
    v6 = 0;
    if ( v11 != *(_QWORD *)(a1 + 24)
      || (v6 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                 a1,
                 v11 + 1),
          v6 >= 0) )
    {
      v13 = ++*(_QWORD *)(a1 + 8);
      v14 = (_QWORD *)(*(_QWORD *)a1 + 8 * (v13 - 1));
      if ( v14 )
      {
        *v14 = a2;
        v13 = *(_QWORD *)(a1 + 8);
      }
      v12 = v13 - 1;
    }
    if ( v6 >= 0 )
    {
      *a3 = v12;
LABEL_17:
      ++*(_DWORD *)(a1 + 32);
      ++*a3;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    }
  }
  return (unsigned int)v6;
}
