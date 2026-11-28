/*
 * XREFs of ?DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x1801F2910
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180036DC4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x18004C838 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x18004CD14 (--1RoVariant@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIDragUIOverridePriv@@@Z @ 0x1801F126C (--$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YAJP.c)
 *     DragViewEventSource::_CallHandler__lambda_4ea34bfbf350e182cf77dfd9de0cfdec___ @ 0x1801F1654 (DragViewEventSource--_CallHandler__lambda_4ea34bfbf350e182cf77dfd9de0cfdec___.c)
 *     DragViewEventSource::_CallHandler__lambda_e3a262e3610f895a25c6a0725a999b1c___ @ 0x1801F18A8 (DragViewEventSource--_CallHandler__lambda_e3a262e3610f895a25c6a0725a999b1c___.c)
 *     ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x1801F3450 (-GetOperationType@DragViewEventSource@@AEBA-AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x1801F398C (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 *     ?_GetSourceAppId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAPEAG@Z @ 0x1801F3AA4 (-_GetSourceAppId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAPEAG@Z.c)
 *     ?_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOINT@@@Z @ 0x1801F3CD4 (-_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOI.c)
 */

// Hidden C++ exception states: #wind=7
DragViewEventSource::OperationType __fastcall DragViewEventSource::DragEnter(
        DragViewEventSource *this,
        IDragDropArgsPriv *pDragDropArgs,
        IDragUIOverridePriv **ppDragUIVisual)
{
  DragViewEventSource::DragEnter::__l41::<lambda_4ea34bfbf350e182cf77dfd9de0cfdec> *p_sourceLock; // rsi
  DragViewEventSource::OperationType result; // eax
  DragViewEventSource *v6; // rcx
  HRESULT v7; // ebx
  HRESULT v8; // eax
  HRESULT hrState; // edi
  DragViewEventSource *v10; // rcx
  HRESULT SourceAppId; // eax
  unsigned int v12; // edx
  HRESULT v13; // eax
  unsigned int v14; // edx
  tagPOINT *v15; // r9
  Windows::ApplicationModel::DataTransfer::IDataPackageView *ptr; // rbx
  HRESULT v17; // eax
  HRESULT v18; // eax
  Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> *v19; // rbx
  IInspectable *v20; // rbx
  bool v21; // r8
  IInspectable *v22; // rcx
  HRESULT v23; // r9d
  unsigned int v24; // edx
  int v25; // eax
  unsigned int dwFeedback; // [rsp+20h] [rbp-E0h] BYREF
  IDragDropArgsPriv *v27; // [rsp+28h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> > propMapView; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackagePropertySetView> propSetView; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackageView> dataPackageView; // [rsp+40h] [rbp-C0h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > spszAppId; // [rsp+48h] [rbp-B8h] BYREF
  IInspectable *pI[2]; // [rsp+50h] [rbp-B0h] BYREF
  tagPOINT *v33; // [rsp+60h] [rbp-A0h]
  RoVariant tabIdProperty; // [rsp+70h] [rbp-90h] BYREF
  tagPOINT point; // [rsp+80h] [rbp-80h] BYREF
  RoVariant v36; // [rsp+88h] [rbp-78h] BYREF
  int isScreenCoordinates; // [rsp+98h] [rbp-68h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-60h]
  wil::details::lambda_call<<lambda_4433993e4576e369f7bdeebd2bd34cf3> > fnSignal; // [rsp+A8h] [rbp-58h]
  _GUID tabId; // [rsp+C0h] [rbp-40h] BYREF
  tagPOINT *p_point; // [rsp+D0h] [rbp-30h]
  _GUID operationId; // [rsp+E0h] [rbp-20h] BYREF
  Windows::Internal::StringReference v43; // [rsp+F0h] [rbp-10h] BYREF
  void *retaddr; // [rsp+148h] [rbp+48h]

  v38 = -2LL;
  v27 = pDragDropArgs;
  *ppDragUIVisual = 0LL;
  p_sourceLock = (DragViewEventSource::DragEnter::__l41::<lambda_4ea34bfbf350e182cf77dfd9de0cfdec> *)&this[-1]._sourceLock;
  result = DragViewEventSource::GetOperationType((DragViewEventSource *)((char *)this - 8), pDragDropArgs);
  v7 = result;
  if ( result )
  {
    dwFeedback = 0;
    pI[0] = (IInspectable *)&v27;
    pI[1] = (IInspectable *)&dwFeedback;
    fnSignal.m_lambda = *(DragViewEventSource::DragEnter::__l2::<lambda_4433993e4576e369f7bdeebd2bd34cf3> *)pI;
    fnSignal.m_call = 1;
    v8 = DragViewEventSource::_GetOperationId(v6, v27, &operationId);
    hrState = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x18Au, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v8);
LABEL_42:
      fnSignal.m_call = 0;
      v27->SetFeedbackAndSignalCallCompletion(v27, dwFeedback);
      return hrState;
    }
    spszAppId.m_ptr = 0LL;
    if ( v7 == 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &spszAppId,
        0LL);
      SourceAppId = DragViewEventSource::_GetSourceAppId(v10, v27, &spszAppId.m_ptr);
      hrState = SourceAppId;
      if ( SourceAppId < 0 )
      {
        v12 = 400;
LABEL_9:
        wil::details::in1diag3::Return_Hr(retaddr, v12, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", SourceAppId);
        goto LABEL_40;
      }
    }
    SourceAppId = v27->GetPosition(v27, &point, &isScreenCoordinates);
    hrState = SourceAppId;
    if ( SourceAppId < 0 )
    {
      v12 = 406;
      goto LABEL_9;
    }
    dataPackageView.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dataPackageView);
    v13 = v27->GetData(v27, &GUID_7b840471_5900_4d85_a90b_10cb85fe3552, (void **)&dataPackageView);
    hrState = v13;
    if ( v13 < 0 )
    {
      v14 = 410;
LABEL_37:
      wil::details::in1diag3::Return_Hr(retaddr, v14, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v13);
      goto LABEL_39;
    }
    if ( v7 == 1 )
    {
      *(_QWORD *)&tabId.Data1 = &operationId;
      *(_QWORD *)tabId.Data4 = &spszAppId;
      p_point = &point;
      v13 = DragViewEventSource::_CallHandler__lambda_4ea34bfbf350e182cf77dfd9de0cfdec___(p_sourceLock, (__int64)&tabId);
      hrState = v13;
      if ( v13 < 0 )
      {
        v14 = 418;
        goto LABEL_37;
      }
LABEL_33:
      v13 = DragViewEventSource::_RequestDataForOperation((DragViewEventSource *)p_sourceLock, v27, &operationId, v15);
      hrState = v13;
      if ( v13 >= 0 )
      {
        v13 = Microsoft::WRL::Details::MakeAndInitialize<ShellDragUIOverride,IDragUIOverridePriv,>(ppDragUIVisual);
        hrState = v13;
        if ( v13 >= 0 )
        {
          dwFeedback = 2;
          hrState = 0;
          goto LABEL_39;
        }
        v14 = 448;
      }
      else
      {
        v14 = 445;
      }
      goto LABEL_37;
    }
    propSetView.ptr_ = 0LL;
    ptr = dataPackageView.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propSetView);
    v17 = ptr->get_Properties(ptr, &propSetView.ptr_);
    hrState = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x1AAu, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v17);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propSetView);
LABEL_39:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dataPackageView);
LABEL_40:
      if ( spszAppId.m_ptr )
        CoTaskMemFree(spszAppId.m_ptr);
      goto LABEL_42;
    }
    propMapView.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propMapView);
    v18 = propSetView.ptr_->QueryInterface(
            propSetView.ptr_,
            &GUID_bb78502a_f79d_54fa_92c9_90c5039fdf7e,
            (void **)&propMapView);
    hrState = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x1ADu, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v18);
LABEL_30:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propMapView);
      goto LABEL_31;
    }
    tabIdProperty._pI = 0LL;
    tabIdProperty._hrState = 0;
    v19 = propMapView.ptr_;
    pI[0] = (IInspectable *)&tabIdProperty;
    pI[1] = 0LL;
    Windows::Internal::StringReference::_ConstructorHelper(&v43, c_dragSourceTabId);
    hrState = v19->Lookup(v19, v43._hstring, &pI[1]);
    v20 = pI[0];
    RoVariant::RoVariant(&v36, pI[1], v21);
    v22 = (IInspectable *)v20->__vftable;
    v20->__vftable = (IInspectable_vtbl *)v36._pI;
    v36._pI = v22;
    LODWORD(v22) = v20[1].__vftable;
    LODWORD(v20[1].__vftable) = v36._hrState;
    v36._hrState = (int)v22;
    RoVariant::~RoVariant(&v36);
    if ( hrState >= 0 )
    {
      pI[0] = 0LL;
      pI[1] = 0LL;
      tabId = (_GUID)0;
      if ( tabIdProperty._hrState == 7 )
      {
        hrState = ((__int64 (__fastcall *)(IInspectable *, _GUID *))tabIdProperty._pI->__vftable[3].Release)(
                    tabIdProperty._pI,
                    &tabId);
        if ( hrState >= 0 )
        {
          pI[0] = (IInspectable *)&operationId;
          pI[1] = (IInspectable *)&tabId;
          v33 = &point;
          v25 = DragViewEventSource::_CallHandler__lambda_e3a262e3610f895a25c6a0725a999b1c___(
                  (const DragViewEventSource::DragEnter::__l78::<lambda_e3a262e3610f895a25c6a0725a999b1c> *)p_sourceLock,
                  (__int64)pI);
          hrState = v25;
          if ( v25 >= 0 )
          {
            RoVariant::~RoVariant(&tabIdProperty);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propMapView);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propSetView);
            goto LABEL_33;
          }
          v23 = v25;
          v24 = 442;
          goto LABEL_29;
        }
      }
      else
      {
        hrState = -2147316576;
        if ( tabIdProperty._hrState < 0 )
          hrState = tabIdProperty._hrState;
      }
      v23 = hrState;
      v24 = 435;
    }
    else
    {
      v23 = hrState;
      v24 = 432;
    }
LABEL_29:
    wil::details::in1diag3::Return_Hr(retaddr, v24, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v23);
    RoVariant::~RoVariant(&tabIdProperty);
    goto LABEL_30;
  }
  return result;
}
