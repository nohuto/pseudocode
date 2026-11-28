/*
 * XREFs of ?ResizeView@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@H@Z @ 0x18042B720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180028FD4 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180029648 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAppLayoutItemBuilder@@@?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppLayoutItemBuilder@@@WRL@Microsoft@@@Details@12@@Z @ 0x18042A860 (--$As@UIAppLayoutItemBuilder@@@-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Co.c)
 *     ?FindAdjacentItem@TabletModePositionerOperation@@AEAAJPEAUIAppLayoutItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18042B3A8 (-FindAdjacentItem@TabletModePositionerOperation@@AEAAJPEAUIAppLayoutItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180476E38 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1804A6A78 (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ?_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804A7084 (-_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE.c)
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1804A73C8 (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 */

__int64 __fastcall TabletModePositionerOperation::ResizeView(
        TabletModePositionerOperation *this,
        IApplicationView *view,
        int viewWidth)
{
  TabletModePositionerOperation *v3; // rdi
  unsigned __int64 v6; // r15
  HRESULT CurrentApartmentId; // r14d
  HRESULT v8; // eax
  unsigned int v9; // ebx
  Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *parrayT; // rbx
  HRESULT v11; // eax
  unsigned int v12; // edx
  HRESULT v13; // eax
  const _GUID *v14; // r8
  HRESULT AdjacentItem; // eax
  unsigned int v16; // edx
  int left; // ebx
  int right; // esi
  int v19; // edi
  int v20; // esi
  int v21; // eax
  int v22; // ebx
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> adjacentItemBuilder; // [rsp+30h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> viewItem; // [rsp+38h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> viewItemBuilder; // [rsp+40h] [rbp-39h] BYREF
  int v27; // [rsp+48h] [rbp-31h]
  Geometry::CRect viewItemRect; // [rsp+50h] [rbp-29h] BYREF
  Geometry::CRect emptyRect; // [rsp+60h] [rbp-19h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+70h] [rbp-9h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  v3 = (TabletModePositionerOperation *)((char *)this - 176);
  *(_QWORD *)&viewItemRect.left = view;
  v27 = viewWidth;
  v6 = (unsigned __int64)&this->_spunkSite & -(__int64)(this != (TabletModePositionerOperation *)176);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v6 + 0x2C)) || *(_DWORD *)(v6 + 40) == -3 )
    goto LABEL_8;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&adjacentItemBuilder);
  if ( CurrentApartmentId < 0 )
    goto LABEL_7;
  if ( LODWORD(adjacentItemBuilder.ptr_) != *(_DWORD *)(v6 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_8:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v6) ? 0x8001010E : 0;
  else
LABEL_7:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  v8 = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)&this[-1]._spTargetView, 0LL, 0);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x105u,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      v8);
    goto LABEL_30;
  }
  viewItem.ptr_ = 0LL;
  parrayT = this[-1]._rgAnimationData._parrayT;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewItem);
  v11 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, IApplicationView *, Microsoft::WRL::ComPtr<IAppLayoutItem> *, _QWORD))parrayT->ptr_[19].__vftable)(
          parrayT,
          view,
          &viewItem,
          0LL);
  v9 = v11;
  if ( v11 >= 0 )
  {
    if ( !((unsigned int (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *))this[-1]._rgAnimationData._parrayT->ptr_[6].__vftable)(this[-1]._rgAnimationData._parrayT) )
    {
      viewItemBuilder.ptr_ = 0LL;
      v13 = Microsoft::WRL::ComPtr<IAppLayoutItem>::As<IAppLayoutItemBuilder>(
              &viewItem,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> >)&viewItemBuilder);
      v9 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x112u,
          "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
          v13);
LABEL_27:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewItemBuilder);
        goto LABEL_29;
      }
      adjacentItemBuilder.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&adjacentItemBuilder);
      AdjacentItem = TabletModePositionerOperation::FindAdjacentItem(
                       v3,
                       viewItem.ptr_,
                       v14,
                       (void **)&adjacentItemBuilder.ptr_);
      v9 = AdjacentItem;
      if ( AdjacentItem < 0 )
      {
        v16 = 276;
LABEL_26:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v16,
          "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
          AdjacentItem);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&adjacentItemBuilder);
        goto LABEL_27;
      }
      ((void (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayoutAnimationData> *, LAYOUT_ENVIRONMENT_DETAILS *))this[-1]._rgAnimationData._parrayT->ptr_[3].__vftable)(
        this[-1]._rgAnimationData._parrayT,
        &layoutEnv);
      left = layoutEnv.rcWorkArea.left;
      right = layoutEnv.rcWorkArea.right;
      v19 = ImmersiveApplicationLayout::ComputeGutterWidth(&layoutEnv);
      v20 = right - left;
      v21 = adjacentItemBuilder.ptr_->GetMinWidth(adjacentItemBuilder.ptr_, &layoutEnv, v20 - v19);
      v22 = v27;
      if ( v19 + v27 + v21 > v20 )
      {
        AdjacentItem = CAppLayoutOperation::_MakeViewFullScreen(
                         (CAppLayoutOperation *)&this[-1]._spTargetView,
                         *(IApplicationView **)&viewItemRect.left,
                         ALAT_EVICT_GENERIC);
        v9 = AdjacentItem;
        if ( AdjacentItem < 0 )
        {
          v16 = 301;
          goto LABEL_26;
        }
      }
      else
      {
        viewItemRect = 0LL;
        viewItem.ptr_->GetRect(viewItem.ptr_, ALRT_LAYOUT, &viewItemRect);
        viewItemRect.right = v22 + viewItemRect.left;
        viewItemBuilder.ptr_->SetRect(viewItemBuilder.ptr_, ALRT_LAYOUT, &viewItemRect);
        *(_QWORD *)&emptyRect.left = 0LL;
        *(_QWORD *)&emptyRect.right = 0LL;
        adjacentItemBuilder.ptr_->SetRect(adjacentItemBuilder.ptr_, ALRT_LAYOUT, &emptyRect);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&adjacentItemBuilder);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewItemBuilder);
    }
    LODWORD(this[-1]._rgOpItems._celemCapacity) = 1;
    v11 = CAppLayoutOperation::_FinalizeLayout((CAppLayoutOperation *)&this[-1]._spTargetView, None);
    v9 = v11;
    if ( v11 >= 0 )
    {
      v9 = 0;
      goto LABEL_29;
    }
    v12 = 306;
    goto LABEL_23;
  }
  v12 = 265;
LABEL_23:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
    v11);
LABEL_29:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewItem);
LABEL_30:
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v6);
  return v9;
}
