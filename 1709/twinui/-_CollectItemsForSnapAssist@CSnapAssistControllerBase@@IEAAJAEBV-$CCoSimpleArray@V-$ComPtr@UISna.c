/*
 * XREFs of ?_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUIAppLayout@@PEAPEAUIObjectCollection@@@Z @ 0x1803ED95C
 * Callers:
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x1803EE34C (-_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180027B60 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x18006AAB4 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18006B06C (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800A21AC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AD460 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ @ 0x1800CCACC (--DIterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AV-$ComPtr@UIApplicationView@@@WRL@Mi.c)
 *     ??1Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ @ 0x1800CCAF8 (--1Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x1800CD5FC (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x1800CD69C (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IEAA_NPEAUIApplicationView@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUIAppLayout@@@Z @ 0x1803EDF7C (-_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IEAA_NPEAUIApplicationView@@AEBV-$CCoSim.c)
 */

__int64 __fastcall CSnapAssistControllerBase::_CollectItemsForSnapAssist(
        CSnapAssistControllerBase *this,
        const CCoSimpleArray<Microsoft::WRL::ComPtr<ISnappedWindow>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ISnappedWindow> > > *rgSnappedWindows,
        IAppLayout *pNewAppLayout,
        IObjectCollection **ppItems)
{
  IApplicationViewCollection *ptr; // rbx
  HRESULT v9; // eax
  unsigned int v10; // ebx
  const _GUID *v11; // rdx
  int v12; // ecx
  HRESULT Instance; // eax
  HRESULT v14; // eax
  Microsoft::WRL::ComPtr<IObjectArray> spItems; // [rsp+20h] [rbp-50h] BYREF
  ObjectArrayAdapter<IApplicationView> v17; // [rsp+28h] [rbp-48h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator result; // [rsp+38h] [rbp-38h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator v19; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]
  Microsoft::WRL::ComPtr<IObjectCollection> spSnapAssistItems; // [rsp+A0h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+B8h] [rbp+48h] BYREF

  *ppItems = 0LL;
  ptr = this->_spAppViewCollection.ptr_;
  spItems.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spItems);
  v9 = ptr->GetViews(ptr, &spItems.ptr_);
  v10 = v9;
  if ( v9 >= 0 )
  {
    spSnapAssistItems.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spSnapAssistItems);
    Instance = CEnumerableObjectCollection::CreateInstance(v12, v11, (void **)&spSnapAssistItems.ptr_);
    v10 = Instance;
    if ( Instance >= 0 )
    {
      ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>(&v17, spItems.ptr_);
      ObjectArrayAdapter<IApplicationView>::begin(&v17, &result);
      ObjectArrayAdapter<IApplicationView>::end(&v17, &v19);
      while ( 1 )
      {
        if ( result.m_index == v19.m_index && result.m_adapter == v19.m_adapter )
        {
          ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator(&v19);
          ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator(&result);
          Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<CGITCookieObject> *)&v17);
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spSnapAssistItems);
          v10 = 0;
          *ppItems = spSnapAssistItems.ptr_;
          goto LABEL_13;
        }
        ObjectArrayAdapter<IApplicationView>::Iterator::operator*(&result, &spView);
        if ( CSnapAssistControllerBase::_ShouldShowViewInSnapAssist(this, spView.ptr_, rgSnappedWindows, pNewAppLayout) )
        {
          v14 = spSnapAssistItems.ptr_->AddObject(spSnapAssistItems.ptr_, spView.ptr_);
          v10 = v14;
          if ( v14 < 0 )
            break;
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
        ++result.m_index;
        ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&result);
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x118u,
        "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        v14);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
      ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator(&v19);
      ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator(&result);
      Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<CGITCookieObject> *)&v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x112u,
        "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        Instance);
    }
LABEL_13:
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spSnapAssistItems);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x10Fu,
      "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      v9);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spItems);
  return v10;
}
