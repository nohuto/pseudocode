/*
 * XREFs of ?GetMany@?$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@UEAAJIPEAPEAUIInspectable@@PEAI@Z @ 0x1801D7810
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180049624 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>::GetMany(
        CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1> *this,
        unsigned int cCapacity,
        IInspectable **ppValue,
        unsigned int *pcActual)
{
  unsigned __int64 v5; // rbp
  BUCKET **v8; // r8
  int v9; // eax
  unsigned __int64 celem; // rsi
  Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **parray; // r15
  int v12; // edi
  __int64 i; // rbx
  IInspectable *v14; // rcx
  unsigned __int64 j; // rbx
  Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *v16; // rcx
  CSimplePointerArrayRelease<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem> spMany; // [rsp+30h] [rbp-48h] BYREF

  v5 = cCapacity;
  memset_0(ppValue, 0, 8LL * cCapacity);
  *pcActual = 0;
  memset(&spMany, 0, sizeof(spMany));
  v9 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
         (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&spMany,
         (unsigned int)v5,
         v8);
  celem = spMany._celem;
  parray = spMany._parray;
  v12 = v9;
  if ( v9 >= 0 )
    celem = v5;
  spMany._celem = celem;
  if ( v9 >= 0 )
  {
    v12 = this->_spInner.ptr_->GetMany(this->_spInner.ptr_, v5, spMany._parray, pcActual);
    if ( v12 >= 0 )
    {
      if ( *pcActual > (unsigned int)v5 )
      {
        v12 = -2147024774;
      }
      else
      {
        v12 = 0;
        for ( i = 0LL; (unsigned int)i < *pcActual; i = (unsigned int)(i + 1) )
        {
          v14 = parray[i];
          ppValue[i] = v14;
          v14->AddRef(v14);
        }
      }
    }
  }
  for ( j = 0LL; j < celem; ++j )
  {
    v16 = parray[j];
    if ( v16 )
      v16->Release(v16);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&spMany);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&spMany);
  return (unsigned int)v12;
}
