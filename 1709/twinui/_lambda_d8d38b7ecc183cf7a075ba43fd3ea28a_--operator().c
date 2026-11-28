/*
 * XREFs of _lambda_d8d38b7ecc183cf7a075ba43fd3ea28a_::operator() @ 0x1800D8F10
 * Callers:
 *     GridLayoutFactory::_ForEachGridItem__lambda_d8d38b7ecc183cf7a075ba43fd3ea28a___ @ 0x1800D8118 (GridLayoutFactory--_ForEachGridItem__lambda_d8d38b7ecc183cf7a075ba43fd3ea28a___.c)
 * Callees:
 *     ?GetMaxHeight@CSwitchItemElement@@UEAAHXZ @ 0x1800C4310 (-GetMaxHeight@CSwitchItemElement@@UEAAHXZ.c)
 *     ?GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ @ 0x1800DAE10 (-GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutItem@GridLayoutFactory@@@@@@QEAAJ_K0@Z @ 0x1800E3618 (-_EnsureCapacity@-$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_d8d38b7ecc183cf7a075ba43fd3ea28a_::operator()(
        IMultitaskingViewGridElement *pElement,
        IMultitaskingViewGridElement *a2)
{
  IMultitaskingViewGridElement_vtbl *v2; // rax
  CSwitchItemElement *v3; // rbx
  int QueryInterface_high; // ebp
  __int64 (__fastcall *GetChildren)(CSwitchItemElement *); // rax
  int MaxHeight; // eax
  unsigned __int64 v8; // r8
  CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem> > *v9; // rdi
  int v10; // esi
  unsigned __int64 celem; // rdx
  GridLayoutFactory::LayoutItem *v12; // r8
  GridLayoutFactory::LayoutItem v14; // [rsp+20h] [rbp-18h] BYREF

  v2 = pElement[1].__vftable;
  v3 = (CSwitchItemElement *)a2;
  v14._spElement.ptr_ = a2;
  QueryInterface_high = HIDWORD(v2->QueryInterface);
  if ( a2 )
    a2->AddRef(a2);
  GetChildren = (__int64 (__fastcall *)(CSwitchItemElement *))v3->GetChildren;
  if ( GetChildren == CSwitchItemElement::GetMaxHeight )
    MaxHeight = CSwitchItemElement::GetMaxHeight(v3);
  else
    MaxHeight = GetChildren(v3);
  if ( MaxHeight < QueryInterface_high )
    QueryInterface_high = GridLayoutFactory::LayoutItem::GetMaxHeight(&v14);
  v9 = (CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem> > *)pElement->__vftable;
  v10 = 0;
  celem = v9->_celem;
  if ( celem != v9->_celemCapacity
    || (v10 = CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem>>::_EnsureCapacity(
                v9,
                celem + 1,
                v8),
        v10 >= 0) )
  {
    v12 = &v9->_parray[v9->_celem++];
    if ( v12 )
    {
      v12->_spElement.ptr_ = 0LL;
      if ( v12 != &v14 )
      {
        v12->_spElement.ptr_ = (IMultitaskingViewGridElement *)v3;
        v3 = 0LL;
      }
      v12->_cyHeight = QueryInterface_high;
    }
  }
  if ( v3 )
    v3->Release(v3);
  return (unsigned int)v10;
}
