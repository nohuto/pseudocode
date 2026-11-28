/*
 * XREFs of GetPidlsFromTaskbarLayout @ 0x18002B5B4
 * Callers:
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x18002AE40 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z @ 0x18044CE10 (-ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180011CF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18001DDB8 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCreateItemFromParsingName @ 0x18008F050 (SHCreateItemFromParsingName.c)
 *     SHCreateItemInKnownFolder @ 0x18009C890 (SHCreateItemInKnownFolder.c)
 *     SHGetIDListFromObject @ 0x1800A1290 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1801141E8 (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     ??1?$ComPtr@UIToastNotification@Notifications@UI@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1801146E0 (--1-$ComPtr@UIToastNotification@Notifications@UI@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?LegacyBrowserUpgrade@TaskbarFlexibleLayoutTelemetry@@SAXXZ @ 0x1801170F0 (-LegacyBrowserUpgrade@TaskbarFlexibleLayoutTelemetry@@SAXXZ.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAndOEMTaskbarLayouts@@@wil@@SA_NXZ @ 0x180117A48 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAnd.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180198520 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18019E008 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801BFD00 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DA050 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z @ 0x18044CC34 (--0-$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V-$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x18044E558 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V-$ComPtr@UITaskbarLayo.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_OEMWebsitePinning@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1804506F0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_OEMWebsitePinning@@@wil@@CAX_NW4Repo.c)
 *     SetPinSourceForPinnedItem @ 0x180450E54 (SetPinSourceForPinnedItem.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18052B18C (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 */

__int64 __fastcall GetPidlsFromTaskbarLayout(unsigned int a1, _QWORD *a2, _DWORD *a3, _DWORD *a4)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // eax
  LPVOID v12; // rbx
  int v13; // eax
  int *v14; // rcx
  __int64 v15; // rbx
  const unsigned __int16 *StringRawBuffer; // rdi
  HRESULT v17; // eax
  __int64 v18; // rdx
  void **v19; // rax
  void **v20; // rax
  HSTRING v21; // rdi
  const WCHAR *v22; // rdi
  void **v23; // rax
  HRESULT v24; // eax
  struct IShellItem **v25; // r8
  HSTRING v26; // rdi
  PCWSTR v27; // rax
  const char *v28; // r9
  void **v29; // rax
  HRESULT v30; // eax
  __int64 v31; // rdx
  int v32; // eax
  LPITEMIDLIST *v33; // rdx
  int ppv; // [rsp+20h] [rbp-E0h]
  _BYTE v36[4]; // [rsp+30h] [rbp-D0h] BYREF
  DWORD LastError; // [rsp+34h] [rbp-CCh]
  _BYTE v38[4]; // [rsp+38h] [rbp-C8h] BYREF
  DWORD v39; // [rsp+3Ch] [rbp-C4h]
  __int64 v40; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-B8h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING string; // [rsp+58h] [rbp-A8h] BYREF
  int v44; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING v45; // [rsp+68h] [rbp-98h] BYREF
  int v46; // [rsp+70h] [rbp-90h] BYREF
  struct IShellItem v47; // [rsp+78h] [rbp-88h] BYREF
  __int64 v48; // [rsp+80h] [rbp-80h] BYREF
  LPVOID v49; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v50; // [rsp+90h] [rbp-70h] BYREF
  int v51; // [rsp+98h] [rbp-68h] BYREF
  __int64 v52; // [rsp+A0h] [rbp-60h] BYREF
  __int64 *v53; // [rsp+A8h] [rbp-58h]
  __int64 v54; // [rsp+B0h] [rbp-50h] BYREF
  int v55; // [rsp+B8h] [rbp-48h]
  int v56; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v57; // [rsp+C8h] [rbp-38h] BYREF
  __int64 *v58; // [rsp+D0h] [rbp-30h]
  HSTRING v59; // [rsp+D8h] [rbp-28h]
  WCHAR pszPath[264]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  *a3 = 0;
  if ( a4 )
    *a4 = 0;
  v44 = 0;
  v46 = 0;
  v49 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v49);
  v8 = CoCreateInstance(&CLSID_TaskbarLayoutPolicyManager, 0LL, 1u, &GUID_99846e14_d914_4eb8_97e0_5432c32b2f40, &v49);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 67LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v8,
      ppv);
    goto LABEL_69;
  }
  v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, int *, int *))(*(_QWORD *)v49 + 24LL))(v49, a1, &v44, &v46);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 69LL;
    goto LABEL_7;
  }
  v11 = v44;
  if ( !v44 )
    goto LABEL_66;
  v12 = v49;
  v48 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v48);
  v13 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, a1, &v48);
  v9 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A,
      (unsigned int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v13,
      ppv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v48);
    goto LABEL_69;
  }
  details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>(
    &v54,
    v48);
  v51 = 0;
  v53 = &v54;
  v52 = 0LL;
  details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::GetCurrentObject(&v51);
  v14 = &v56;
  v56 = v55;
  v58 = &v54;
  v57 = 0LL;
  while ( 1 )
  {
    details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::GetCurrentObject(v14);
    if ( v51 == v56 && v53 == v58 )
      break;
    v15 = v52;
    v40 = v52;
    if ( v52 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 8LL))(v52);
    punk = 0LL;
    v45 = 0LL;
    string = 0LL;
    if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 24LL))(v15, &string) < 0 )
    {
      v21 = string;
      if ( string )
      {
        v36[0] = 0;
        LastError = GetLastError();
        WindowsDeleteString(v21);
        wil::last_error_context::~last_error_context((wil::last_error_context *)v36);
      }
    }
    else if ( string )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v59 = 0LL;
      wil::Feature<__WilFeatureTraits_Feature_OEMWebsitePinning>::ReportUsageToService();
      if ( StringRawBuffer )
      {
        v17 = ParseAppUserModelId(StringRawBuffer, 0LL, 0LL);
        if ( v17 < 0 )
        {
          v18 = 91LL;
          goto LABEL_28;
        }
        if ( IsBrowserReplacementFeaturePresent()
          && (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAndOEMTaskbarLayouts>::__private_IsEnabled()
          && CompareStringOrdinal(StringRawBuffer, -1, L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge", -1, 1) == 2 )
        {
          TaskbarFlexibleLayoutTelemetry::LegacyBrowserUpgrade();
          v19 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>(&punk);
          v17 = SHCreateItemInKnownFolder(
                  &FOLDERID_CommonPrograms,
                  0x4000u,
                  L"Microsoft Edge.lnk",
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  v19);
          if ( v17 < 0 )
          {
            v18 = 100LL;
            goto LABEL_28;
          }
        }
        else
        {
          v20 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>(&punk);
          v17 = SHCreateItemInKnownFolder(
                  &FOLDERID_AppsFolder,
                  0x4000u,
                  StringRawBuffer,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  v20);
          if ( v17 < 0 )
          {
            v18 = 104LL;
LABEL_28:
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)v18,
              (unsigned int)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v17,
              ppv);
          }
        }
      }
      if ( v59 )
        WindowsDeleteString(v59);
LABEL_50:
      if ( punk )
      {
        if ( SHGetIDListFromObject(punk, &ppidl) < 0
          || (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 40LL))(v15, &v50) < 0
          || (int)SetPinSourceForPinnedItem(ppidl, &ppidl, v50) < 0 )
        {
          CoTaskMemFree(ppidl);
        }
        else
        {
          v31 = a2[1];
          if ( v31 == a2[3]
            && (v32 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                        a2,
                        v31 + 1),
                v32 < 0) )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x91,
              (unsigned int)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v32,
              ppv);
          }
          else
          {
            v33 = (LPITEMIDLIST *)(*a2 + 8 * a2[1]++);
            if ( v33 )
              *v33 = ppidl;
          }
        }
      }
      goto LABEL_60;
    }
    string = 0LL;
    if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 56LL))(v15, &string) < 0 || !string )
    {
      v26 = v45;
      if ( v45 )
      {
        v38[0] = 0;
        v39 = GetLastError();
        WindowsDeleteString(v26);
        wil::last_error_context::~last_error_context((wil::last_error_context *)v38);
      }
      v45 = 0LL;
      if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 32LL))(v15, &v45) >= 0 )
      {
        if ( v45 )
        {
          v27 = WindowsGetStringRawBuffer(v45, 0LL);
          if ( v27 )
          {
            if ( (unsigned int)SHExpandEnvironmentStringsW(v27, pszPath, 260LL) )
            {
              v29 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>(&punk);
              v30 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v29);
              if ( v30 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x81,
                  (unsigned int)"shell\\shell32\\pinnedlist.cpp",
                  (const char *)(unsigned int)v30,
                  ppv);
            }
            else
            {
              wil::details::in1diag3::_Log_GetLastError(
                retaddr,
                (void *)0x7F,
                (unsigned int)"shell\\shell32\\pinnedlist.cpp",
                v28);
            }
          }
        }
      }
      goto LABEL_50;
    }
    v22 = WindowsGetStringRawBuffer(string, 0LL);
    v23 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>(&punk);
    v24 = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0x4000u, v22, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v23);
    if ( v24 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x70,
        (unsigned int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v24,
        ppv);
    if ( punk )
    {
      v47.lpVtbl = 0LL;
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v47);
      if ( (int)TaskbarPinHelper::GetTaskbarPinnableItem((TaskbarPinHelper *)punk, &v47, v25) >= 0 )
      {
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&punk);
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v47);
        punk = (IUnknown *)v47.lpVtbl;
      }
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v47);
      goto LABEL_50;
    }
LABEL_60:
    if ( v45 )
      WindowsDeleteString(v45);
    if ( string )
      WindowsDeleteString(string);
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&punk);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
    ++v51;
    v14 = &v51;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v57);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v52);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v54);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v48);
  v11 = v44;
LABEL_66:
  *a3 = v11;
  if ( a4 )
    *a4 = v46;
  v9 = 0;
LABEL_69:
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification>::~ComPtr<Windows::UI::Notifications::IToastNotification>(&v49);
  return v9;
}
