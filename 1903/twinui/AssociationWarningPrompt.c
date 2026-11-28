/*
 * XREFs of AssociationWarningPrompt @ 0x18016B9BC
 * Callers:
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801624E0 (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x180164C34 (-_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x18004BB44 (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800664BC (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089C90 (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18016A264 (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ??1AssociationWarningPrompt@LauncherDesktopProvider@@QEAA@XZ @ 0x18016A634 (--1AssociationWarningPrompt@LauncherDesktopProvider@@QEAA@XZ.c)
 *     ??_GCAssociationWarning@@QEAAPEAXI@Z @ 0x18016A7B4 (--_GCAssociationWarning@@QEAAPEAXI@Z.c)
 *     ?CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z @ 0x18016A9E0 (-CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z.c)
 *     ?StartActivityWithCorrelationVector@AssociationWarningPrompt@LauncherDesktopProvider@@QEAAXPEBD@Z @ 0x18016B168 (-StartActivityWithCorrelationVector@AssociationWarningPrompt@LauncherDesktopProvider@@QEAAXPEBD@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AssociationWarningPrompt(
        IDisableWindow *pDisableWindow,
        const wchar_t *callerAppId,
        const wchar_t *extensionOrSchemeOrFullUri,
        unsigned int assocFlags,
        ITelemetryCorrelationVector *correlationId)
{
  char *m_ptr; // rbx
  bool v10; // r8
  char fApproved; // di
  HRESULT v12; // eax
  unsigned int v13; // ebx
  unsigned int v14; // edx
  int v15; // eax
  IAssociationElement *ptr; // rbx
  IAssociationElement *v17; // rbx
  CAssociationWarning *v18; // rax
  CAssociationWarning *v19; // rbx
  CMemString<CMemString_PolicyCoTaskMem> progId; // [rsp+30h] [rbp-D0h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> friendlyName; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IInitializeAssociations> initAssoc; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IPersistString2> persistString; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IAssociationElement> assocElement; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h]
  LauncherDesktopProvider::AssociationWarningPrompt activity; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+1E8h] [rbp+E8h]

  v26 = -2LL;
  m_ptr = TelemetryCorrelationVectorServiceProvider::Increment(
            (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t> > > *)&friendlyName,
            correlationId)->m_ptr;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "AssociationWarningPrompt",
    v10);
  activity.__vftable = (LauncherDesktopProvider::AssociationWarningPrompt_vtbl *)LauncherDesktopProvider::AssociationWarningPrompt::`vftable';
  LauncherDesktopProvider::AssociationWarningPrompt::StartActivityWithCorrelationVector(&activity, m_ptr);
  if ( friendlyName._psz )
    CoTaskMemFree(friendlyName._psz);
  fApproved = 0;
  persistString.ptr_ = 0LL;
  assocElement.ptr_ = 0LL;
  initAssoc.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&initAssoc);
  if ( (int)AssocCreateElement(&CLSID_AssocProgidElement, &GUID_1bee549b_0bf4_4c81_88b3_ad5bf3ab0ac4, &initAssoc) >= 0 )
  {
    v12 = initAssoc.ptr_->SetFlags(initAssoc.ptr_, assocFlags);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 151;
LABEL_8:
      wil::details::in1diag3::Return_Hr(retaddr, v14, "shell\\twinui\\associationlaunch\\lib\\protocolwarning.cpp", v12);
      goto LABEL_28;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&persistString);
    v12 = initAssoc.ptr_->QueryInterface(
            initAssoc.ptr_,
            &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
            (void **)&persistString);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 152;
      goto LABEL_8;
    }
    v15 = persistString.ptr_->SetString(persistString.ptr_, extensionOrSchemeOrFullUri);
    if ( v15 < 0 )
      fApproved = v15 == -2147023741;
    else
      Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(
        &persistString,
        (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAssociationElement> >)&assocElement);
  }
  ptr = assocElement.ptr_;
  if ( assocElement.ptr_ )
  {
    progId._psz = 0LL;
    CoTaskMemFree(0LL);
    if ( ptr->QueryString(ptr, AQS_PROGID, 0LL, &progId._psz) >= 0 )
    {
      if ( CompareStringOrdinal(L"Unknown", -1, progId._psz, -1, 1) == 2
        || CompareStringOrdinal(L"Undecided", -1, progId._psz, -1, 1) == 2 )
      {
        fApproved = 1;
      }
      else
      {
        fApproved = 0;
        friendlyName._psz = 0LL;
        v17 = assocElement.ptr_;
        CoTaskMemFree(0LL);
        if ( v17->QueryString(v17, AQVS_APPLICATION_FRIENDLYNAME, 0LL, &friendlyName._psz) >= 0 )
        {
          v18 = (CAssociationWarning *)operator new(0x20uLL, &std::nothrow);
          v19 = v18;
          if ( v18 )
          {
            v18->_spDialog.ptr_ = 0LL;
            v18->_spszProgId = progId;
            progId._psz = 0LL;
            v18->_spszFriendlyName = friendlyName;
            friendlyName._psz = 0LL;
            v18->_fApproved = 0;
          }
          else
          {
            v19 = 0LL;
          }
          if ( v19 )
          {
            if ( (int)CAssociationWarning::CreateAndShow(v19, pDisableWindow, callerAppId) >= 0 )
              fApproved = v19->_fApproved;
            CAssociationWarning::`scalar deleting destructor'(v19);
          }
        }
        CoTaskMemFree(friendlyName._psz);
      }
    }
    CoTaskMemFree(progId._psz);
  }
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &activity,
    0);
  v13 = fApproved == 0 ? 0x80070005 : 0;
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&initAssoc);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&assocElement);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&persistString);
  LauncherDesktopProvider::AssociationWarningPrompt::~AssociationWarningPrompt(&activity);
  return v13;
}
