/*
 * XREFs of ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x1803EE34C
 * Callers:
 *     ?TriggerSnapAssistFromAppLayout@CSnapAssistControllerBase@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayout@@@Z @ 0x1803ED6A0 (-TriggerSnapAssistFromAppLayout@CSnapAssistControllerBase@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppL.c)
 *     ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@@Z @ 0x1803ED7D0 (-TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIAppli.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AD460 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUIAppLayout@@PEAPEAUIObjectCollection@@@Z @ 0x1803ED95C (-_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UISna.c)
 *     ?_DetermineSnapAssistLocation@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@@Z @ 0x1803EDB24 (-_DetermineSnapAssistLocation@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@AEBV-$CCoSi.c)
 *     ?_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@AEBUCRect@Geometry@@@Z @ 0x1803EDDB0 (-_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@AEBUCRect@Ge.c)
 *     ?_RetrieveSnappedWindowsForMonitor@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@PEAV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@@Z @ 0x1803EDE24 (-_RetrieveSnappedWindowsForMonitor@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@PEAV-$.c)
 *     ?_ShowSnapAssist@CSnapAssistControllerBase@@IEAAJPEAUIApplicationViewCollection@@AEBUCRect@Geometry@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x1803EE154 (-_ShowSnapAssist@CSnapAssistControllerBase@@IEAAJPEAUIApplicationViewCollection@@AEBUCRect@Geome.c)
 *     ?ApplicationViewFilteredCollection_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F2F90 (-ApplicationViewFilteredCollection_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIAppli.c)
 */

__int64 __fastcall CSnapAssistControllerBase::_SnapAssistTriggered(
        CSnapAssistControllerBase *this,
        Geometry::CRect *prcLocation,
        IImmersiveMonitor *pMonitor,
        IAppLayout *pNewAppLayout,
        SNAP_ASSIST_VIEW_FLAGS flags)
{
  HRESULT v9; // eax
  HRESULT v11; // eax
  CSnapAssistControllerBase *v12; // rcx
  unsigned int v13; // edi
  HRESULT v14; // eax
  unsigned int v15; // edx
  IObjectCollection *ptr; // rbx
  const _GUID *v17; // r9
  HRESULT Instance; // eax
  unsigned int v19; // edx
  Microsoft::WRL::ComPtr<ISnappedWindow> *parray; // rbx
  unsigned __int64 celem; // rsi
  Microsoft::WRL::ComPtr<ISnappedWindow> *v22; // r14
  unsigned int cItems; // [rsp+30h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewCollection> spFilteredCollection; // [rsp+38h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> spItems; // [rsp+40h] [rbp-21h] BYREF
  CCoSimpleArray<Microsoft::WRL::ComPtr<ISnappedWindow>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ISnappedWindow> > > rgSnappedWindows; // [rsp+48h] [rbp-19h] BYREF
  Geometry::CRect rcSnapAssistLocation; // [rsp+68h] [rbp+7h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+57h]

  v9 = this->_spSettingsCache.ptr_->GetBOOL(this->_spSettingsCache.ptr_, SI_SNAPASSIST_ENABLE, (int *)&cItems);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0x22Bu, "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", v9);
    return 0LL;
  }
  if ( !cItems )
    return 0LL;
  memset(&rgSnappedWindows, 0, sizeof(rgSnappedWindows));
  v11 = CSnapAssistControllerBase::_RetrieveSnappedWindowsForMonitor(this, pMonitor, &rgSnappedWindows);
  v13 = v11;
  if ( v11 >= 0 )
  {
    *(_QWORD *)&rcSnapAssistLocation.left = 0LL;
    *(_QWORD *)&rcSnapAssistLocation.right = 0LL;
    if ( prcLocation )
    {
      rcSnapAssistLocation = *prcLocation;
    }
    else if ( (int)CSnapAssistControllerBase::_DetermineSnapAssistLocation(
                     v12,
                     pMonitor,
                     &rgSnappedWindows,
                     &rcSnapAssistLocation) < 0 )
    {
      goto LABEL_26;
    }
    if ( CSnapAssistControllerBase::_IsValidSnapAssistLocation(
           v12,
           (CImmersiveMonitor *)pMonitor,
           &rcSnapAssistLocation) )
    {
      spItems.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spItems);
      v14 = CSnapAssistControllerBase::_CollectItemsForSnapAssist(this, &rgSnappedWindows, pNewAppLayout, &spItems.ptr_);
      v13 = v14;
      if ( v14 < 0 )
      {
        v15 = 178;
LABEL_16:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v15,
          "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
          v14);
LABEL_23:
        Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spItems);
        goto LABEL_27;
      }
      ptr = spItems.ptr_;
      v14 = spItems.ptr_->GetCount(spItems.ptr_, &cItems);
      v13 = v14;
      if ( v14 < 0 )
      {
        v15 = 181;
        goto LABEL_16;
      }
      if ( cItems )
      {
        spFilteredCollection.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spFilteredCollection);
        Instance = ApplicationViewFilteredCollection_CreateInstance(
                     this->_spAppViewCollection.ptr_,
                     this->_spAppViewEvents.ptr_,
                     ptr,
                     v17,
                     (void **)&spFilteredCollection.ptr_);
        v13 = Instance;
        if ( Instance < 0 )
        {
          v19 = 186;
LABEL_22:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v19,
            "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
            Instance);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spFilteredCollection);
          goto LABEL_23;
        }
        Instance = CSnapAssistControllerBase::_ShowSnapAssist(
                     this,
                     spFilteredCollection.ptr_,
                     &rcSnapAssistLocation,
                     flags);
        v13 = Instance;
        if ( Instance < 0 )
        {
          v19 = 187;
          goto LABEL_22;
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spFilteredCollection);
      }
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spItems);
    }
LABEL_26:
    v13 = 0;
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xA2u,
    "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
    v11);
LABEL_27:
  parray = rgSnappedWindows._parray;
  if ( rgSnappedWindows._parray )
  {
    celem = rgSnappedWindows._celem;
    if ( rgSnappedWindows._celem )
    {
      v22 = rgSnappedWindows._parray;
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)v22++);
        --celem;
      }
      while ( celem );
    }
    CoTaskMemFree(parray);
  }
  return v13;
}
