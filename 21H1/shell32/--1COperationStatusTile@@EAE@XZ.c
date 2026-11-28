/*
 * XREFs of ??1COperationStatusTile@@EAE@XZ @ 0x69B1BB53
 * Callers:
 *     ??_ECOperationStatusTile@@EAEPAXI@Z @ 0x69B1BE60 (--_ECOperationStatusTile@@EAEPAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardCompareHelper@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardMergeHelper@PAVCItemSidMapping@@@@@@QAEXXZ @ 0x6995507C (-RemoveAll@-$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAVCItemSidMappin.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UISearchTypeAheadEventsSink@@V?$CTContainer_PolicyRelease@UISearchTypeAheadEventsSink@@@@V?$CSimpleArrayStandardCompareHelper@PAUISearchTypeAheadEventsSink@@@@@@QAEXXZ @ 0x69AB9F1F (-RemoveAndReleaseAll@-$CSimplePointerArray@UISearchTypeAheadEventsSink@@V-$CTContainer_PolicyRel.c)
 *     ??_GCOperationStatusTileRateChart@@QAEPAXI@Z @ 0x69B1BE87 (--_GCOperationStatusTileRateChart@@QAEPAXI@Z.c)
 *     ??_GCTileAnimationManager@CopyTileAnimationUtils@@QAEPAXI@Z @ 0x69B1BF31 (--_GCTileAnimationManager@CopyTileAnimationUtils@@QAEPAXI@Z.c)
 */

void __thiscall COperationStatusTile::~COperationStatusTile(COperationStatusTile *this)
{
  DirectUI::Element *v2; // ecx
  void *v3; // eax
  COperationStatusTileRateChart *v4; // ecx
  CopyTileAnimationUtils::CTileAnimationManager *v5; // ecx
  DirectUI::Element *v6; // ecx

  v2 = (DirectUI::Element *)*((_DWORD *)this + 19);
  *(_DWORD *)this = &COperationStatusTile::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &COperationStatusTile::`vftable'{for `CopyTileAnimationUtils::CTileAnimationEventsListener'};
  *((_DWORD *)this + 3) = &COperationStatusTile::`vftable'{for `IOperationStatusTilePriv'};
  *((_DWORD *)this + 4) = &COperationStatusTile::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 5) = &COperationStatusTile::`vftable'{for `IUpFrontConfirmation'};
  *((_DWORD *)this + 6) = &COperationStatusTile::`vftable'{for `DirectUI::IElementListener'};
  *((_DWORD *)this + 7) = &COperationStatusTile::`vftable'{for `IUICallbacks'};
  if ( v2 )
  {
    DirectUI::Element::Destroy(v2, 0);
    *((_DWORD *)this + 19) = 0;
  }
  v3 = (void *)*((_DWORD *)this + 103);
  if ( v3 )
  {
    operator delete(v3);
    *((_DWORD *)this + 103) = 0;
  }
  v4 = (COperationStatusTileRateChart *)*((_DWORD *)this + 23);
  if ( v4 )
  {
    COperationStatusTileRateChart::`scalar deleting destructor'(v4, *((_DWORD *)this + 23));
    *((_DWORD *)this + 23) = 0;
  }
  if ( *((_DWORD *)this + 24) )
  {
    operator delete(*((void **)this + 24));
    *((_DWORD *)this + 24) = 0;
  }
  v5 = (CopyTileAnimationUtils::CTileAnimationManager *)*((_DWORD *)this + 99);
  if ( v5 )
  {
    CopyTileAnimationUtils::CTileAnimationManager::`scalar deleting destructor'(v5, *((_DWORD *)this + 99));
    *((_DWORD *)this + 99) = 0;
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 92);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 91);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 90);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 76);
  v6 = (DirectUI::Element *)*((_DWORD *)this + 71);
  *((_DWORD *)this + 70) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  if ( v6 )
  {
    DirectUI::Element::RemoveListener(v6, (COperationStatusTile *)((char *)this + 280));
    *((_DWORD *)this + 71) = 0;
  }
  CoTaskMemFree(*((LPVOID *)this + 69));
  CSimplePointerArray<ISearchTypeAheadEventsSink,CTContainer_PolicyRelease<ISearchTypeAheadEventsSink>,CSimpleArrayStandardCompareHelper<ISearchTypeAheadEventsSink *>>::RemoveAndReleaseAll((_DWORD *)this + 13);
  CTSimpleArray<CItemSidMapping *,4294967294,CTPolicyCoTaskMem<CItemSidMapping *>,CSimpleArrayStandardCompareHelper<CItemSidMapping *>,CSimpleArrayStandardMergeHelper<CItemSidMapping *>>::RemoveAll((int)this + 52);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 11);
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
