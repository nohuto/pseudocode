/*
 * XREFs of ?InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@Z @ 0x180291DBC
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18028E060 (-CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C580 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800A4248 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@VCAppInstanceView@@@WRL@Microsoft@@YAJPEAVCAppInstanceView@@PEAVWeakRef@01@@Z @ 0x18028AA54 (--$AsWeak@VCAppInstanceView@@@WRL@Microsoft@@YAJPEAVCAppInstanceView@@PEAVWeakRef@01@@Z.c)
 *     ??$MakeAndInitialize@VCCachedFileUpdaterActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x18028ADEC (--$MakeAndInitialize@VCCachedFileUpdaterActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Micro.c)
 *     ??$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGW4HostedActivationType@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAPEBG$$QEAW4HostedActivationType@@@Z @ 0x18028AEE8 (--$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsof.c)
 *     ??$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGPEAUHSTRING__@@W4HostedActivationType@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAPEBG$$QEAPEAUHSTRING__@@$$QEAW4HostedActivationType@@@Z @ 0x18028B094 (--$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsof.c)
 *     ?_GetEnterpriseId@@YAJPEAUIUnknown@@PEAPEAUHSTRING__@@@Z @ 0x1802969F0 (-_GetEnterpriseId@@YAJPEAUIUnknown@@PEAPEAUHSTRING__@@@Z.c)
 *     ?_GetPackageFamilyName@@YAJPEAUIShellFolder@@PEAPEAG@Z @ 0x180296D64 (-_GetPackageFamilyName@@YAJPEAUIShellFolder@@PEAPEAG@Z.c)
 *     ?_LocalFileUpdatesAllowed@CAppInstanceView@@AEAA_NXZ @ 0x1802976F4 (-_LocalFileUpdatesAllowed@CAppInstanceView@@AEAA_NXZ.c)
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
  __int64 v17; // rcx
  CCachedFileUpdaterActivatedEventArgs *v19; // [rsp+30h] [rbp-40h] BYREF
  HSTRING string; // [rsp+38h] [rbp-38h] BYREF
  __int64 v21; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  HSTRING v23; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v24[3]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 *v26; // [rsp+A0h] [rbp+30h] BYREF

  v24[1] = -2LL;
  *a3 = 0LL;
  v21 = 0LL;
  v26 = &v21;
  v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v26);
  v9 = Microsoft::WRL::AsWeak<CAppInstanceView>(a1, v8);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      174LL,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_25;
  }
  pv = 0LL;
  CoTaskMemFree(0LL);
  PackageFamilyName = _GetPackageFamilyName(*(struct IShellFolder **)(a1 + 280), (unsigned __int16 **)&pv);
  v10 = PackageFamilyName;
  if ( PackageFamilyName >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    EnterpriseId = _GetEnterpriseId(*(IUnknown **)(a1 + 32), &string);
    v10 = EnterpriseId;
    if ( EnterpriseId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        180LL,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)EnterpriseId);
LABEL_23:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_24;
    }
    v19 = 0LL;
    if ( a2 )
    {
      v13 = a2 - 1;
      if ( v13 )
      {
        if ( v13 != 2 )
        {
LABEL_21:
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v19);
          *a4 = v19;
          v10 = 0;
          goto LABEL_22;
        }
        LODWORD(v26) = CAppInstanceView::_LocalFileUpdatesAllowed((CAppInstanceView *)a1);
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((__int64 *)&v19);
        v14 = Microsoft::WRL::Details::MakeAndInitialize<CCachedFileUpdaterActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION>(
                &v19,
                &v21,
                (unsigned int *)&v26);
        v10 = v14;
        if ( v14 < 0 )
        {
          v15 = 196LL;
LABEL_18:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v15,
            (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
            (const char *)(unsigned int)v14);
LABEL_22:
          Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((__int64 *)&v19);
          goto LABEL_23;
        }
        v16 = L"Windows.CachedFileUpdater";
      }
      else
      {
        LODWORD(v26) = 0;
        v23 = string;
        v24[0] = pv;
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((__int64 *)&v19);
        v14 = Microsoft::WRL::Details::MakeAndInitialize<CFileSavePickerActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,unsigned short const *,HSTRING__ *,enum HostedActivationType>(
                &v19,
                &v21,
                v24,
                &v23,
                &v26);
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
      LODWORD(v26) = 0;
      v24[0] = pv;
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((__int64 *)&v19);
      v14 = Microsoft::WRL::Details::MakeAndInitialize<CFileOpenPickerActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,unsigned short const *,enum HostedActivationType>(
              &v19,
              &v21,
              v24,
              (unsigned int *)&v26);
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
    177LL,
    (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    (const char *)(unsigned int)PackageFamilyName);
LABEL_24:
  CoTaskMemFree(pv);
LABEL_25:
  v17 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return v10;
}
