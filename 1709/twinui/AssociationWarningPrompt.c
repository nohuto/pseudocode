/*
 * XREFs of AssociationWarningPrompt @ 0x1801B7938
 * Callers:
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801ADA9C (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1801B0CA8 (-_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18000E438 (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000E4DC (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801B6448 (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ??1AssociationWarningPrompt@LauncherDesktopProvider@@QEAA@XZ @ 0x1801B67F4 (--1AssociationWarningPrompt@LauncherDesktopProvider@@QEAA@XZ.c)
 *     ?CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z @ 0x1801B6ABC (-CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z.c)
 *     ?StartActivity@AssociationWarningPrompt@LauncherDesktopProvider@@QEAAXPEBG@Z @ 0x1801B7174 (-StartActivity@AssociationWarningPrompt@LauncherDesktopProvider@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall AssociationWarningPrompt(
        IDisableWindow *pDisableWindow,
        const wchar_t *callerAppId,
        const wchar_t *extensionOrSchemeOrFullUri,
        unsigned int assocFlags,
        HSTRING correlationId)
{
  const wchar_t *StringRawBuffer; // rbx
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
  CMessageDialogHelper *v20; // rcx
  CMemString<CMemString_PolicyCoTaskMem> progId; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IInitializeAssociations> initAssoc; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IPersistString2> persistString; // [rsp+40h] [rbp-C0h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> friendlyName; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IAssociationElement> assocElement; // [rsp+50h] [rbp-B0h] BYREF
  LauncherDesktopProvider::AssociationWarningPrompt activity; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+1E8h] [rbp+E8h]

  StringRawBuffer = WindowsGetStringRawBuffer(correlationId, 0LL);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "AssociationWarningPrompt",
    v10);
  activity.__vftable = (LauncherDesktopProvider::AssociationWarningPrompt_vtbl *)LauncherDesktopProvider::AssociationWarningPrompt::`vftable';
  LauncherDesktopProvider::AssociationWarningPrompt::StartActivity(&activity, StringRawBuffer);
  persistString.ptr_ = 0LL;
  assocElement.ptr_ = 0LL;
  fApproved = 0;
  initAssoc.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&initAssoc);
  if ( (int)AssocCreateElement(&CLSID_AssocProgidElement, &GUID_1bee549b_0bf4_4c81_88b3_ad5bf3ab0ac4, &initAssoc) >= 0 )
  {
    v12 = initAssoc.ptr_->SetFlags(initAssoc.ptr_, assocFlags);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 150;
LABEL_6:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v14,
        "shell\\twinui\\associationlaunch\\lib\\protocolwarning.cpp",
        v12);
      goto LABEL_28;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&persistString);
    v12 = initAssoc.ptr_->QueryInterface(
            initAssoc.ptr_,
            &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
            (void **)&persistString);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 151;
      goto LABEL_6;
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
        friendlyName._psz = 0LL;
        v17 = assocElement.ptr_;
        fApproved = 0;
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
            CoTaskMemFree(v19->_spszFriendlyName._psz);
            CoTaskMemFree(v19->_spszProgId._psz);
            v20 = v19->_spDialog.ptr_;
            if ( v19->_spDialog.ptr_ )
            {
              v19->_spDialog.ptr_ = 0LL;
              v20->Release(v20);
            }
            operator delete(v19);
          }
        }
        CoTaskMemFree(friendlyName._psz);
      }
    }
    CoTaskMemFree(progId._psz);
  }
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &activity,
    0);
  v13 = fApproved == 0 ? 0x80070005 : 0;
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&initAssoc);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&assocElement);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&persistString);
  LauncherDesktopProvider::AssociationWarningPrompt::~AssociationWarningPrompt(&activity);
  return v13;
}
