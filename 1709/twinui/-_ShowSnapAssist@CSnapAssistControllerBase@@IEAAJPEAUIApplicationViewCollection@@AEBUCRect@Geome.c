/*
 * XREFs of ?_ShowSnapAssist@CSnapAssistControllerBase@@IEAAJPEAUIApplicationViewCollection@@AEBUCRect@Geometry@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x1803EE154
 * Callers:
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x1803EE34C (-_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18003EFCC (--1CMarshaledInterface@@QEAA@XZ.c)
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x18003F008 (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIMultitaskingViewTaskScheduler@@@?$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewTaskScheduler@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802A4630 (--$As@UIMultitaskingViewTaskScheduler@@@-$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microso.c)
 *     MakeMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899___ @ 0x1803ECA28 (MakeMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899___.c)
 */

__int64 __fastcall CSnapAssistControllerBase::_ShowSnapAssist(
        CSnapAssistControllerBase *this,
        IApplicationViewCollection *pFilteredItems,
        const Geometry::CRect *rcSnapPosition,
        SNAP_ASSIST_VIEW_FLAGS snapAssistViewFlags)
{
  Geometry::CRect v5; // xmm6
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CMarshaledInterface::CMarshalStream *v9; // rcx
  HRESULT v10; // eax
  HRESULT MultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899; // ebx
  HRESULT v12; // eax
  HRESULT v13; // eax
  IMultitaskingViewTaskScheduler *v14; // rcx
  Microsoft::WRL::ComPtr<IMultitaskingViewTaskScheduler> spTaskScheduler; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewCollection> spFilteredCollection; // [rsp+28h] [rbp-48h] BYREF
  CSnapAssistControllerBase::_ShowSnapAssist::__l11::<lambda_af99ec2b8789780bddc1c16473cf4899> lambda; // [rsp+30h] [rbp-40h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]
  Microsoft::WRL::ComPtr<IMultitaskingViewTaskCallback> spMTVTaskCallback; // [rsp+90h] [rbp+20h] BYREF
  CMarshaledInterface spMarshalledSnapAssistCallback; // [rsp+A0h] [rbp+30h] BYREF

  v5 = *rcSnapPosition;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spMarshalledSnapAssistCallback);
  ptr = spMarshalledSnapAssistCallback._spMarshal.ptr_;
  LODWORD(spMTVTaskCallback.ptr_) = 2;
  spFilteredCollection.ptr_ = (IApplicationViewCollection *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapAssistCallback,ITabletModePositionerManagerNotification> & -(__int64)(this != 0LL));
  if ( spMarshalledSnapAssistCallback._spMarshal.ptr_ )
  {
    spMarshalledSnapAssistCallback._spMarshal.ptr_ = 0LL;
    ptr->Release(ptr);
    v9 = spMarshalledSnapAssistCallback._spMarshal.ptr_;
    if ( spMarshalledSnapAssistCallback._spMarshal.ptr_ )
    {
      spMarshalledSnapAssistCallback._spMarshal.ptr_ = 0LL;
      v9->Release(v9);
    }
  }
  v10 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
          &spMarshalledSnapAssistCallback._spMarshal.ptr_,
          &GUID_76d7759a_857c_46bd_ba0c_841904e0fc8d,
          &spFilteredCollection.ptr_,
          (MARSHAL_KIND *)&spMTVTaskCallback);
  MultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899 = v10;
  if ( v10 >= 0 )
  {
    spMTVTaskCallback.ptr_ = 0LL;
    spFilteredCollection.ptr_ = pFilteredItems;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spFilteredCollection);
    lambda.snapAssistViewFlags = snapAssistViewFlags;
    lambda.rcPosition = v5;
    lambda.spFilteredCollection.ptr_ = pFilteredItems;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&lambda.spFilteredCollection);
    CMarshaledInterface::CMarshaledInterface(&lambda.spMarshalledSnapAssistCallback, &spMarshalledSnapAssistCallback);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMTVTaskCallback);
    MultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899 = MakeMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899_(
                                                                              &spMTVTaskCallback.ptr_,
                                                                              &lambda);
    CMarshaledInterface::~CMarshaledInterface(&lambda.spMarshalledSnapAssistCallback);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&lambda.spFilteredCollection);
    if ( MultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899 >= 0 )
    {
      spTaskScheduler.ptr_ = 0LL;
      v12 = Microsoft::WRL::ComPtr<IMultitaskingViewServiceProvider>::As<IMultitaskingViewTaskScheduler>(
              &this->_spMultitaskingViewServiceProvider,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewTaskScheduler> >)&spTaskScheduler);
      MultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899 = v12;
      if ( v12 >= 0 )
      {
        v13 = spTaskScheduler.ptr_->QueueTask(spTaskScheduler.ptr_, spMTVTaskCallback.ptr_, TraceLogging);
        MultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899 = v13;
        if ( v13 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x174u,
            "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
            v13);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x16Eu,
          "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
          v12);
      }
      v14 = spTaskScheduler.ptr_;
      if ( spTaskScheduler.ptr_ )
      {
        spTaskScheduler.ptr_ = 0LL;
        v14->Release(v14);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x16Cu,
        "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        MultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spFilteredCollection);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMTVTaskCallback);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x156u,
      "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      v10);
  }
  CMarshaledInterface::~CMarshaledInterface(&spMarshalledSnapAssistCallback);
  return (unsigned int)MultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899;
}
