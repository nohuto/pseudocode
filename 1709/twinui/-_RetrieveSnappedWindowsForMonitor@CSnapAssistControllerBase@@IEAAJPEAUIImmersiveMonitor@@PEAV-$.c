/*
 * XREFs of ?_RetrieveSnappedWindowsForMonitor@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@PEAV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@@Z @ 0x1803EDE24
 * Callers:
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x1803EE34C (-_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F2488 (-CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PE.c)
 */

__int64 __fastcall CSnapAssistControllerBase::_RetrieveSnappedWindowsForMonitor(
        CSnapAssistControllerBase *this,
        IImmersiveMonitor *pMonitor,
        CCoSimpleArray<Microsoft::WRL::ComPtr<ISnappedWindow>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ISnappedWindow> > > *prgSnappedWindows)
{
  HRESULT Instance; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  unsigned __int64 celem; // rax
  Microsoft::WRL::ComPtr<ISnappedWindow> *parray; // rcx
  Microsoft::WRL::ComPtr<ISnappedWindow> *parrayT; // rax
  unsigned __int64 v12; // rdi
  const _GUID *v14; // [rsp+20h] [rbp-30h]
  CCoSimpleArray<Microsoft::WRL::ComPtr<ISnappedWindow>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ISnappedWindow> > > rgSnappedWindows; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+8h]
  Microsoft::WRL::ComPtr<ISnappedWindowModel> spModel; // [rsp+60h] [rbp+10h] BYREF

  spModel.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spModel);
  Instance = CSnappedWindowModel_CreateInstance(
               0LL,
               this->_spAppViewCollection.ptr_,
               this->_spMonManager.ptr_,
               Service,
               v14,
               (void **)&spModel.ptr_);
  v7 = Instance;
  if ( Instance >= 0 )
  {
    memset(&rgSnappedWindows, 0, sizeof(rgSnappedWindows));
    v8 = spModel.ptr_->GetSnappedWindowsOnMonitor(spModel.ptr_, pMonitor, Service, &rgSnappedWindows);
    v7 = v8;
    if ( v8 >= 0 )
    {
      parray = 0LL;
      prgSnappedWindows->_parray = rgSnappedWindows._parray;
      parrayT = rgSnappedWindows._parrayT;
      rgSnappedWindows._parrayT = 0LL;
      prgSnappedWindows->_parrayT = parrayT;
      prgSnappedWindows->_celem = rgSnappedWindows._celem;
      prgSnappedWindows->_celemCapacity = rgSnappedWindows._celemCapacity;
      celem = 0LL;
      rgSnappedWindows._celemCapacity = 0LL;
      v7 = 0;
      rgSnappedWindows._parray = 0LL;
      rgSnappedWindows._celem = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xCEu,
        "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        v8);
      celem = rgSnappedWindows._celem;
      parray = rgSnappedWindows._parray;
    }
    if ( parray )
    {
      v12 = 0LL;
      if ( celem )
      {
        do
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parray[v12]);
          parray = rgSnappedWindows._parray;
          ++v12;
        }
        while ( v12 < rgSnappedWindows._celem );
      }
      CoTaskMemFree(parray);
      rgSnappedWindows._parray = 0LL;
    }
    rgSnappedWindows._celem = 0LL;
    rgSnappedWindows._celemCapacity = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xCBu,
      "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      Instance);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spModel);
  return v7;
}
