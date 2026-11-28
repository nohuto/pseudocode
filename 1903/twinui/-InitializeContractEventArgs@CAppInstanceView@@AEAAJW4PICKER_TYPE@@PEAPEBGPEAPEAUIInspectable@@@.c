/*
 * XREFs of ?InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@Z @ 0x180318F40
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180314D10 (-CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18006A9F0 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@VCAppInstanceView@@@WRL@Microsoft@@YAJPEAVCAppInstanceView@@PEAVWeakRef@01@@Z @ 0x180310EE8 (--$AsWeak@VCAppInstanceView@@@WRL@Microsoft@@YAJPEAVCAppInstanceView@@PEAVWeakRef@01@@Z.c)
 *     ??$MakeAndInitialize@VCCachedFileUpdaterActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x1803113D4 (--$MakeAndInitialize@VCCachedFileUpdaterActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Micro.c)
 *     ??$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGW4HostedActivationType@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAPEBG$$QEAW4HostedActivationType@@@Z @ 0x1803114D4 (--$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsof.c)
 *     ??$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGPEAUHSTRING__@@W4HostedActivationType@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAPEBG$$QEAPEAUHSTRING__@@$$QEAW4HostedActivationType@@@Z @ 0x180311734 (--$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsof.c)
 *     ?_GetEnterpriseId@@YAJPEAUIUnknown@@PEAPEAUHSTRING__@@@Z @ 0x18031E040 (-_GetEnterpriseId@@YAJPEAUIUnknown@@PEAPEAUHSTRING__@@@Z.c)
 *     ?_GetPackageFamilyName@@YAJPEAUIShellFolder@@PEAPEAG@Z @ 0x18031E408 (-_GetPackageFamilyName@@YAJPEAUIShellFolder@@PEAPEAG@Z.c)
 *     ?_LocalFileUpdatesAllowed@CAppInstanceView@@AEAA_NXZ @ 0x18031EE08 (-_LocalFileUpdatesAllowed@CAppInstanceView@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppInstanceView::InitializeContractEventArgs(
        CAppInstanceView *this,
        PICKER_TYPE type,
        const wchar_t **contractId,
        IInspectable **ppArgsAsInspectable)
{
  Microsoft::WRL::WeakRef *v8; // rax
  HRESULT v9; // eax
  unsigned int v10; // ebx
  HRESULT PackageFamilyName; // eax
  HRESULT v12; // eax
  int v13; // edi
  HRESULT v14; // eax
  unsigned int v15; // edx
  const wchar_t *v16; // rax
  Microsoft::WRL::ComPtr<IInspectable> eventArgs; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::HString enterpriseId; // [rsp+38h] [rbp-38h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> callerPFN; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::WeakRef wpThis; // [rsp+48h] [rbp-28h] BYREF
  HSTRING__ *hstr; // [rsp+50h] [rbp-20h] BYREF
  wchar_t *v23[3]; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> v25; // [rsp+A0h] [rbp+30h] BYREF

  v23[1] = (wchar_t *)-2LL;
  *contractId = 0LL;
  wpThis.ptr_ = 0LL;
  v25.ptr_ = &wpThis;
  v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v25);
  v9 = Microsoft::WRL::AsWeak<CAppInstanceView>((IWeakReferenceSource *)this, v8);
  v10 = v9;
  if ( v9 >= 0 )
  {
    callerPFN._psz = 0LL;
    CoTaskMemFree(0LL);
    PackageFamilyName = _GetPackageFamilyName(this->_spsf.ptr_, &callerPFN._psz);
    v10 = PackageFamilyName;
    if ( PackageFamilyName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xB2u,
        "shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        PackageFamilyName);
LABEL_24:
      CoTaskMemFree(callerPFN._psz);
      goto LABEL_25;
    }
    WindowsDeleteString(0LL);
    enterpriseId.hstr_ = 0LL;
    v12 = _GetEnterpriseId(this->_spunkSite.ptr_, &enterpriseId.hstr_);
    v10 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0xB5u, "shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v12);
LABEL_23:
      WindowsDeleteString(enterpriseId.hstr_);
      enterpriseId.hstr_ = 0LL;
      goto LABEL_24;
    }
    eventArgs.ptr_ = 0LL;
    if ( type )
    {
      v13 = type - 1;
      if ( v13 )
      {
        if ( v13 != 2 )
        {
LABEL_21:
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&eventArgs);
          *ppArgsAsInspectable = eventArgs.ptr_;
          v10 = 0;
          goto LABEL_22;
        }
        LODWORD(v25.ptr_) = CAppInstanceView::_LocalFileUpdatesAllowed(this);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&eventArgs);
        v14 = Microsoft::WRL::Details::MakeAndInitialize<CCachedFileUpdaterActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION>(
                &eventArgs.ptr_,
                &wpThis,
                (LOCAL_FILE_UPDATE_DISPOSITION *)&v25);
        v10 = v14;
        if ( v14 < 0 )
        {
          v15 = 197;
LABEL_18:
          wil::details::in1diag3::Return_Hr(retaddr, v15, "shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v14);
LABEL_22:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&eventArgs);
          goto LABEL_23;
        }
        v16 = L"Windows.CachedFileUpdater";
      }
      else
      {
        LODWORD(v25.ptr_) = 0;
        hstr = enterpriseId.hstr_;
        v23[0] = callerPFN._psz;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&eventArgs);
        v14 = Microsoft::WRL::Details::MakeAndInitialize<CFileSavePickerActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,unsigned short const *,HSTRING__ *,enum HostedActivationType>(
                &eventArgs.ptr_,
                &wpThis,
                (const wchar_t **)v23,
                &hstr,
                (HostedActivationType *)&v25);
        v10 = v14;
        if ( v14 < 0 )
        {
          v15 = 192;
          goto LABEL_18;
        }
        v16 = L"Windows.FileSavePicker";
      }
    }
    else
    {
      LODWORD(v25.ptr_) = 0;
      v23[0] = callerPFN._psz;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&eventArgs);
      v14 = Microsoft::WRL::Details::MakeAndInitialize<CFileOpenPickerActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,unsigned short const *,enum HostedActivationType>(
              &eventArgs.ptr_,
              &wpThis,
              (const wchar_t **)v23,
              (HostedActivationType *)&v25);
      v10 = v14;
      if ( v14 < 0 )
      {
        v15 = 187;
        goto LABEL_18;
      }
      v16 = L"Windows.FileOpenPicker";
    }
    *contractId = v16;
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0xAFu, "shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v9);
LABEL_25:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&wpThis);
  return v10;
}
