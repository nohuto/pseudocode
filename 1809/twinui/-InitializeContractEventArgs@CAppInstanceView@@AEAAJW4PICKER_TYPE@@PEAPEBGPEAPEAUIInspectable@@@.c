/*
 * XREFs of ?InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@Z @ 0x1802F8AE0
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1802F4870 (-CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800522EC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@VCAppInstanceView@@@WRL@Microsoft@@YAJPEAVCAppInstanceView@@PEAVWeakRef@01@@Z @ 0x1802F0978 (--$AsWeak@VCAppInstanceView@@@WRL@Microsoft@@YAJPEAVCAppInstanceView@@PEAVWeakRef@01@@Z.c)
 *     ??$MakeAndInitialize@VCCachedFileUpdaterActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x1802F0EEC (--$MakeAndInitialize@VCCachedFileUpdaterActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Micro.c)
 *     ??$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGW4HostedActivationType@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAPEBG$$QEAW4HostedActivationType@@@Z @ 0x1802F0FEC (--$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsof.c)
 *     ??$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGPEAUHSTRING__@@W4HostedActivationType@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAPEBG$$QEAPEAUHSTRING__@@$$QEAW4HostedActivationType@@@Z @ 0x1802F1274 (--$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsof.c)
 *     ?_GetEnterpriseId@@YAJPEAUIUnknown@@PEAPEAUHSTRING__@@@Z @ 0x1802FDC44 (-_GetEnterpriseId@@YAJPEAUIUnknown@@PEAPEAUHSTRING__@@@Z.c)
 *     ?_GetPackageFamilyName@@YAJPEAUIShellFolder@@PEAPEAG@Z @ 0x1802FE00C (-_GetPackageFamilyName@@YAJPEAUIShellFolder@@PEAPEAG@Z.c)
 *     ?_LocalFileUpdatesAllowed@CAppInstanceView@@AEAA_NXZ @ 0x1802FEA40 (-_LocalFileUpdatesAllowed@CAppInstanceView@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppInstanceView::InitializeContractEventArgs(__int64 a1, int a2, const wchar_t **a3, _QWORD *a4)
{
  __int64 *v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  int PackageFamilyName; // eax
  int EnterpriseId; // eax
  int v13; // edi
  int v14; // eax
  __int64 v15; // rdx
  const wchar_t *v16; // rax
  CFileSavePickerActivatedEventArgs *v18; // [rsp+30h] [rbp-40h] BYREF
  HSTRING string; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  __int64 v21; // [rsp+48h] [rbp-28h] BYREF
  HSTRING v22; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v23[3]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 *v25; // [rsp+A0h] [rbp+30h] BYREF

  v23[1] = -2LL;
  *a3 = 0LL;
  v21 = 0LL;
  v25 = &v21;
  v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v25);
  v9 = Microsoft::WRL::AsWeak<CAppInstanceView>(a1, v8);
  v10 = v9;
  if ( v9 >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    PackageFamilyName = _GetPackageFamilyName(*(struct IShellFolder **)(a1 + 280), (unsigned __int16 **)&pv);
    v10 = PackageFamilyName;
    if ( PackageFamilyName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB1,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)PackageFamilyName);
LABEL_24:
      CoTaskMemFree(pv);
      goto LABEL_25;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    EnterpriseId = _GetEnterpriseId(*(IUnknown **)(a1 + 32), &string);
    v10 = EnterpriseId;
    if ( EnterpriseId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB4,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)EnterpriseId);
LABEL_23:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_24;
    }
    v18 = 0LL;
    if ( a2 )
    {
      v13 = a2 - 1;
      if ( v13 )
      {
        if ( v13 != 2 )
        {
LABEL_21:
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
          *a4 = v18;
          v10 = 0;
          goto LABEL_22;
        }
        LODWORD(v25) = CAppInstanceView::_LocalFileUpdatesAllowed((CAppInstanceView *)a1);
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v18);
        v14 = Microsoft::WRL::Details::MakeAndInitialize<CCachedFileUpdaterActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION>(
                &v18,
                &v21,
                (unsigned int *)&v25);
        v10 = v14;
        if ( v14 < 0 )
        {
          v15 = 196LL;
LABEL_18:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v15,
            (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
            (const char *)(unsigned int)v14);
LABEL_22:
          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v18);
          goto LABEL_23;
        }
        v16 = L"Windows.CachedFileUpdater";
      }
      else
      {
        LODWORD(v25) = 0;
        v22 = string;
        v23[0] = pv;
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v18);
        v14 = Microsoft::WRL::Details::MakeAndInitialize<CFileSavePickerActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,unsigned short const *,HSTRING__ *,enum HostedActivationType>(
                &v18,
                &v21,
                v23,
                &v22,
                &v25);
        v10 = v14;
        if ( v14 < 0 )
        {
          v15 = 191LL;
          goto LABEL_18;
        }
        v16 = L"Windows.FileSavePicker";
      }
    }
    else
    {
      LODWORD(v25) = 0;
      v23[0] = pv;
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v18);
      v14 = Microsoft::WRL::Details::MakeAndInitialize<CFileOpenPickerActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,unsigned short const *,enum HostedActivationType>(
              &v18,
              &v21,
              v23,
              (unsigned int *)&v25);
      v10 = v14;
      if ( v14 < 0 )
      {
        v15 = 186LL;
        goto LABEL_18;
      }
      v16 = L"Windows.FileOpenPicker";
    }
    *a3 = v16;
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xAE,
    (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    (const char *)(unsigned int)v9);
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v21);
  return v10;
}
