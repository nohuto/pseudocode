/*
 * XREFs of ?_AddOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAUIAppLayoutItem@@1@Z @ 0x1804A59D4
 * Callers:
 *     ?_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ @ 0x1804A6B54 (-_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ??$FindEx@VCAppLayoutAnimationDataFinderByView@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutAnimationDataFinderByView@@AEBV?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1804A4FD4 (--$FindEx@VCAppLayoutAnimationDataFinderByView@@@-$CTSimpleFixedArray@V-$ComPtr@UIAppLayoutAnima.c)
 *     ?s_CreateInstance@CAppLayoutOperationItem@@SAJPEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@1PEBUtagRECT@@222HHW4APP_LAYOUT_ANIMATION_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804AAE38 (-s_CreateInstance@CAppLayoutOperationItem@@SAJPEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@1.c)
 */

__int64 __fastcall CAppLayoutOperation::_AddOperationItem(
        CAppLayoutOperation *this,
        IAppLayoutItem *pView,
        IAppLayoutItem *pLayoutItemOld,
        IAppLayoutItem *pLayoutItemNew)
{
  APP_LAYOUT_ANIMATION_TYPE animationType; // r14d
  int fPresentedOld; // r13d
  int fPresentedNew; // r12d
  ICallingProcessInfo *v11; // r8
  int v12; // ebx
  IAppLayoutAnimationData *ptr; // rcx
  int v14; // esi
  IAppLayoutOperationItem *v15; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v16; // r8
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v18; // rdx
  const _GUID *v20; // [rsp+50h] [rbp-B0h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v21; // [rsp+60h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> spOpItem; // [rsp+68h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v23; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 tcompare; // [rsp+78h] [rbp-88h] BYREF
  Geometry::CRect rcLayoutNew; // [rsp+80h] [rbp-80h] BYREF
  Geometry::CRect rcWindowNew; // [rsp+90h] [rbp-70h] BYREF
  APPLICATION_VIEW_DATA viewDataNew; // [rsp+A0h] [rbp-60h] BYREF
  Geometry::CRect rcWindowOld; // [rsp+C8h] [rbp-38h] BYREF
  Geometry::CRect rcLayoutOld; // [rsp+D8h] [rbp-28h] BYREF
  APPLICATION_VIEW_DATA viewDataOld; // [rsp+E8h] [rbp-18h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+110h] [rbp+10h] BYREF

  animationType = ALAT_NONE;
  memset(&viewDataOld, 0, 32);
  viewDataOld.allowedViewModes = AVMF_DEFAULT|AVMF_COMPACT_OVERLAY;
  fPresentedOld = 0;
  viewDataNew.allowedViewModes = AVMF_DEFAULT|AVMF_COMPACT_OVERLAY;
  fPresentedNew = 0;
  memset(&viewDataNew, 0, 32);
  *(_QWORD *)&rcLayoutOld.left = 0LL;
  *(_QWORD *)&rcLayoutOld.right = 0LL;
  *(_QWORD *)&rcWindowOld.left = 0LL;
  *(_QWORD *)&rcWindowOld.right = 0LL;
  *(_QWORD *)&rcLayoutNew.left = 0LL;
  *(_QWORD *)&rcLayoutNew.right = 0LL;
  *(_QWORD *)&rcWindowNew.left = 0LL;
  *(_QWORD *)&rcWindowNew.right = 0LL;
  if ( pLayoutItemOld )
  {
    fPresentedOld = 1;
    pLayoutItemOld->GetViewData(pLayoutItemOld, &viewDataOld);
    pLayoutItemOld->GetRect(pLayoutItemOld, ALRT_LAYOUT, &rcLayoutOld);
    pLayoutItemOld->GetRect(pLayoutItemOld, ALRT_WINDOW, &rcWindowOld);
  }
  if ( pLayoutItemNew )
  {
    fPresentedNew = 1;
    pLayoutItemNew->GetViewData(pLayoutItemNew, &viewDataNew);
    pLayoutItemNew->GetRect(pLayoutItemNew, ALRT_LAYOUT, &rcLayoutNew);
    pLayoutItemNew->GetRect(pLayoutItemNew, ALRT_WINDOW, &rcWindowNew);
  }
  else
  {
    this->_spAppLayoutNew.ptr_->GetLayoutEnv(this->_spAppLayoutNew.ptr_, &layoutEnv);
    CopyRect(&rcLayoutNew, &layoutEnv.rcWorkArea);
    CopyRect(&rcWindowNew, &rcLayoutNew);
    viewDataNew.displayEdges = ADE_RIGHT|ADE_LEFT;
  }
  v23.ptr_ = 0LL;
  v21.ptr_ = pView;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v21);
  v12 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>>>::FindEx<CAppLayoutAnimationDataFinderByView>(
          &this->_rgAnimationData,
          (const CAppLayoutAnimationDataFinderByView *)&v21,
          v11,
          &tcompare);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  if ( v12 >= 0 )
  {
    ptr = this->_rgAnimationData._parray[tcompare].ptr_;
    animationType = ptr->GetAnimationType(ptr);
  }
  spOpItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOpItem);
  v14 = CAppLayoutOperationItem::s_CreateInstance(
          (IApplicationView *)pView,
          &viewDataOld,
          &viewDataNew,
          &rcLayoutOld,
          &rcWindowOld,
          &rcLayoutNew,
          &rcWindowNew,
          fPresentedOld,
          fPresentedNew,
          animationType,
          v20,
          (void **)&spOpItem.ptr_);
  if ( v14 >= 0 )
  {
    v15 = spOpItem.ptr_;
    v21.ptr_ = (IAppLayoutItem *)spOpItem.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v21);
    celem = this->_rgOpItems._celem;
    v14 = 0;
    if ( celem != this->_rgOpItems._celemCapacity
      || (v14 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                  &this->_rgOpItems,
                  celem + 1,
                  v16),
          v14 >= 0) )
    {
      v18 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_rgOpItems._parray[this->_rgOpItems._celem++];
      if ( v18 )
      {
        v18->ptr_ = 0LL;
        if ( v18 != &v21 )
        {
          v21.ptr_ = 0LL;
          v18->ptr_ = (IAppLayoutItem *)v15;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v21);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOpItem);
  return (unsigned int)v14;
}
