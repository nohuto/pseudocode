/*
 * XREFs of ?_ShowSnapAssist@CSnapAssistControllerBase@@IEAAJPEAUIApplicationViewCollection@@AEBUCRect@Geometry@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x1803BC558
 * Callers:
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x1803BC704 (-_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800601D0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A28F0 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x1801124EC (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ??$As@UIMultitaskingViewTaskScheduler@@@?$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewTaskScheduler@@@WRL@Microsoft@@@Details@12@@Z @ 0x180299180 (--$As@UIMultitaskingViewTaskScheduler@@@-$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microso.c)
 *     MakeMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899___ @ 0x1803BAB1C (MakeMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899___.c)
 */

__int64 __fastcall CSnapAssistControllerBase::_ShowSnapAssist(
        CSnapAssistControllerBase *this,
        IApplicationViewCollection *pFilteredItems,
        const Geometry::CRect *rcSnapPosition,
        SNAP_ASSIST_VIEW_FLAGS snapAssistViewFlags)
{
  Geometry::CRect v5; // xmm6
  HRESULT v8; // eax
  HRESULT MultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899; // ebx
  HRESULT v10; // eax
  unsigned int v11; // edx
  Microsoft::WRL::ComPtr<IMultitaskingViewTaskScheduler> spTaskScheduler; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewCollection> spFilteredCollection; // [rsp+28h] [rbp-48h] BYREF
  CSnapAssistControllerBase::_ShowSnapAssist::__l11::<lambda_af99ec2b8789780bddc1c16473cf4899> lambda; // [rsp+30h] [rbp-40h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]
  Microsoft::WRL::ComPtr<IMultitaskingViewTaskCallback> spMTVTaskCallback; // [rsp+90h] [rbp+20h] BYREF
  CMarshaledInterface spMarshalledSnapAssistCallback; // [rsp+A0h] [rbp+30h] BYREF

  v5 = *rcSnapPosition;
  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&spMarshalledSnapAssistCallback);
  LODWORD(spMTVTaskCallback.ptr_) = 2;
  spFilteredCollection.ptr_ = (IApplicationViewCollection *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapAssistCallback,ITabletModePositionerManagerNotification> & -(__int64)(this != 0LL));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMarshalledSnapAssistCallback);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         &spMarshalledSnapAssistCallback.m_marshal.ptr_,
         &GUID_76d7759a_857c_46bd_ba0c_841904e0fc8d,
         &spFilteredCollection.ptr_,
         (MARSHAL_KIND *)&spMTVTaskCallback);
  MultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899 = v8;
  if ( v8 >= 0 )
  {
    spMTVTaskCallback.ptr_ = 0LL;
    spFilteredCollection.ptr_ = pFilteredItems;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spFilteredCollection);
    lambda.snapAssistViewFlags = snapAssistViewFlags;
    lambda.rcPosition = v5;
    lambda.spFilteredCollection.ptr_ = pFilteredItems;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&lambda.spFilteredCollection);
    Microsoft::WRL::WeakRef::WeakRef(
      (Microsoft::WRL::WeakRef *)&lambda.spMarshalledSnapAssistCallback,
      (const Microsoft::WRL::WeakRef *)&spMarshalledSnapAssistCallback);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMTVTaskCallback);
    MultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899 = MakeMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899_(
                                                                              &spMTVTaskCallback.ptr_,
                                                                              &lambda);
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *)&lambda.spMarshalledSnapAssistCallback);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&lambda.spFilteredCollection);
    if ( MultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x16Eu,
        "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        MultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899);
LABEL_11:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spFilteredCollection);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMTVTaskCallback);
      goto LABEL_12;
    }
    spTaskScheduler.ptr_ = 0LL;
    v10 = Microsoft::WRL::ComPtr<IMultitaskingViewServiceProvider>::As<IMultitaskingViewTaskScheduler>(
            &this->_spMultitaskingViewServiceProvider,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewTaskScheduler> >)&spTaskScheduler);
    MultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899 = v10;
    if ( v10 >= 0 )
    {
      v10 = spTaskScheduler.ptr_->QueueTask(spTaskScheduler.ptr_, spMTVTaskCallback.ptr_, ForceExceptions);
      MultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899 = v10;
      if ( v10 >= 0 )
      {
LABEL_10:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTaskScheduler);
        goto LABEL_11;
      }
      v11 = 374;
    }
    else
    {
      v11 = 368;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v11, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", v10);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x158u, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", v8);
LABEL_12:
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *)&spMarshalledSnapAssistCallback);
  return (unsigned int)MultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899;
}
