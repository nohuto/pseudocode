/*
 * XREFs of GetPidlsFromTaskbarLayout @ 0x1800A98D8
 * Callers:
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1800A9330 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ @ 0x180129360 (-ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ.c)
 *     ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z @ 0x180471530 (-ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z.c)
 * Callees:
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180005338 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180021644 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x180026A80 (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     SHCreateItemFromParsingName @ 0x18005A720 (SHCreateItemFromParsingName.c)
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     SHCreateItemInKnownFolder @ 0x180069330 (SHCreateItemInKnownFolder.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x18011DCC0 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18011E4E0 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x1801287A0 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??$?9H$0A@@std@@YA_NAEBV?$fpos@U_Mbstatet@@@0@H@Z @ 0x180128A0C (--$-9H$0A@@std@@YA_NAEBV-$fpos@U_Mbstatet@@@0@H@Z.c)
 *     ??$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SAX$$QEAW4FailureCases@1@@Z @ 0x180128A20 (--$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvid.c)
 *     ??$PinningEvent@W4PinningEventType@ProgrammableTaskbarTelemetry@@AEAIPEBG@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SAX$$QEAW4PinningEventType@1@AEAI$$QEAPEBG@Z @ 0x180128A90 (--$PinningEvent@W4PinningEventType@ProgrammableTaskbarTelemetry@@AEAIPEBG@ProgrammableTaskbarTel.c)
 *     ??0?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x180128C24 (--0-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@G@Z @ 0x180129064 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@G@Z.c)
 *     ??_D?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x1801292A4 (--_D-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?CensorAppID@LoggingUtil@@YAPEBGPEBG@Z @ 0x18012966C (-CensorAppID@LoggingUtil@@YAPEBGPEBG@Z.c)
 *     ?LegacyBrowserUpgrade@TaskbarFlexibleLayoutTelemetry@@SAXXZ @ 0x180129C8C (-LegacyBrowserUpgrade@TaskbarFlexibleLayoutTelemetry@@SAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins@@@details@wil@@QEAA_NXZ @ 0x18012A7F0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins@@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAndOEMTaskbarLayouts@@@details@wil@@QEAA_NXZ @ 0x18012A830 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolic.c)
 *     ?str@?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18012AF1C (-str@-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@G.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1801B8918 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801BFE24 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801E16C4 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801FC6B0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18020DDC0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z @ 0x18047115C (--0-$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V-$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@.c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x1804711E0 (--0Iterator@-$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V-$ComPtr@UITaskbarLayoutItem@@@WRL@Mi.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x180473494 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V-$ComPtr@UITaskbarLayo.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OEMWebsitePinning@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180476D70 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_OEMWebsitePinning@@@details@wil@@QEAAX_NW.c)
 *     SetPinSourceForPinnedItem @ 0x1804775B8 (SetPinSourceForPinnedItem.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180555718 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall GetPidlsFromTaskbarLayout(unsigned int a1, _QWORD *a2, _DWORD *a3, _DWORD *a4)
{
  _DWORD *v5; // r14
  HRESULT v8; // eax
  unsigned int v9; // ebx
  __int64 result; // rax
  int v11; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  int v14; // eax
  LPVOID v15; // rbx
  __int64 (__fastcall *v16)(LPVOID, _QWORD, __int64 *); // rdi
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rax
  int v22; // eax
  HSTRING v23; // rdi
  const unsigned __int16 *v24; // rdi
  HRESULT v25; // eax
  wil::details::in1diag3 *v26; // rcx
  __int64 v27; // rdx
  void **v28; // rax
  void **v29; // rax
  __int64 v30; // rax
  const unsigned __int16 *v31; // rdx
  const unsigned __int16 *v32; // rax
  int (__fastcall *v33)(__int64, HSTRING *); // r14
  const WCHAR *v34; // rdi
  __int64 v35; // rax
  const unsigned __int16 *v36; // rdx
  const unsigned __int16 *v37; // rax
  void **v38; // rax
  HRESULT v39; // eax
  struct IShellItem **v40; // r8
  int (__fastcall *v41)(__int64, HSTRING *); // r14
  HSTRING v42; // rdi
  const WCHAR *StringRawBuffer; // rdi
  __int64 v44; // rax
  const unsigned __int16 *v45; // rdx
  const unsigned __int16 *v46; // rax
  const char *v47; // r9
  void **v48; // rax
  HRESULT v49; // eax
  const char *v50; // r9
  __int64 v51; // rdx
  int v52; // eax
  LPITEMIDLIST *v53; // rdx
  int ppv; // [rsp+20h] [rbp-438h]
  __int64 v55; // [rsp+30h] [rbp-428h] BYREF
  _BYTE v56[4]; // [rsp+38h] [rbp-420h] BYREF
  DWORD LastError; // [rsp+3Ch] [rbp-41Ch]
  _BYTE v58[4]; // [rsp+40h] [rbp-418h] BYREF
  DWORD v59; // [rsp+44h] [rbp-414h]
  _DWORD *v60; // [rsp+48h] [rbp-410h]
  _BYTE v61[32]; // [rsp+50h] [rbp-408h] BYREF
  LPITEMIDLIST ppidl; // [rsp+70h] [rbp-3E8h] BYREF
  unsigned int v63; // [rsp+78h] [rbp-3E0h] BYREF
  IUnknown *punk; // [rsp+80h] [rbp-3D8h] BYREF
  HSTRING string; // [rsp+88h] [rbp-3D0h] BYREF
  LPVOID v66; // [rsp+90h] [rbp-3C8h] BYREF
  int v67; // [rsp+98h] [rbp-3C0h] BYREF
  int v68; // [rsp+9Ch] [rbp-3BCh]
  __int64 v69; // [rsp+A0h] [rbp-3B8h] BYREF
  HSTRING v70; // [rsp+A8h] [rbp-3B0h] BYREF
  int v71; // [rsp+B0h] [rbp-3A8h]
  struct IShellItem v72; // [rsp+B8h] [rbp-3A0h] BYREF
  int v73; // [rsp+C0h] [rbp-398h] BYREF
  __int64 v74[2]; // [rsp+C8h] [rbp-390h] BYREF
  __int64 v75; // [rsp+D8h] [rbp-380h] BYREF
  unsigned int v76; // [rsp+E0h] [rbp-378h]
  HSTRING v77; // [rsp+E8h] [rbp-370h]
  int v78; // [rsp+F0h] [rbp-368h] BYREF
  __int64 v79[3]; // [rsp+F8h] [rbp-360h] BYREF
  _BYTE v80[240]; // [rsp+110h] [rbp-348h] BYREF
  WCHAR pszPath[264]; // [rsp+200h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+458h] [rbp+0h]

  v5 = a3;
  v60 = a3;
  *a3 = 0;
  if ( a4 )
    *a4 = 0;
  v68 = 0;
  v71 = 0;
  v66 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v66);
  v8 = CoCreateInstance(&CLSID_TaskbarLayoutPolicyManager, 0LL, 1u, &GUID_99846e14_d914_4eb8_97e0_5432c32b2f40, &v66);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x49,
      (unsigned int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v8,
      ppv);
    Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v66);
    return v9;
  }
  try
  {
    v11 = (*(__int64 (**)(void))(*(_QWORD *)v66 + 24LL))();
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4B,
        (unsigned int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v11,
        ppv);
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v66);
      return v12;
    }
    v14 = v68;
    if ( !v68 )
      goto LABEL_22;
    v69 = 0LL;
    v15 = v66;
    v16 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)v66 + 32LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v69);
    v17 = v16(v15, a1, &v69);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x50,
        (unsigned int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v17,
        ppv);
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v69);
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v66);
      return v18;
    }
    std::basic_ostringstream<unsigned short>::basic_ostringstream<unsigned short>(v80);
    v67 = 0;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::GetImpl'::`2'::impl)
      && a1 == 3 )
    {
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v69 + 24LL))(v69, &v67);
    }
    details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>(
      &v75,
      v69);
    details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::Iterator(
      &v73,
      &v75,
      0LL);
    details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::Iterator(
      &v78,
      &v75,
      v76);
    while ( 1 )
    {
      if ( v73 == v78 && v74[1] == v79[1] )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v79);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v74);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v75);
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::GetImpl'::`2'::impl)
          && a1 == 3 )
        {
          if ( v67 != a2[1] )
          {
            v63 = 4;
            ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::FailureEvent<enum ProgrammableTaskbarTelemetry::FailureCases>(&v63);
            std::basic_ostringstream<unsigned short>::`vbase destructor'(v80);
            Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v69);
            Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v66);
            return 2147500037LL;
          }
          v19 = std::basic_ostringstream<unsigned short>::str(v80, v61);
          v55 = std::wstring::c_str(v19);
          v63 = 1;
          ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::PinningEvent<enum ProgrammableTaskbarTelemetry::PinningEventType,unsigned int &,unsigned short const *>(
            &v63,
            &v67,
            &v55);
          std::wstring::~wstring(v61);
        }
        std::basic_ostringstream<unsigned short>::`vbase destructor'(v80);
        Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v69);
        v14 = v68;
        v5 = v60;
LABEL_22:
        *v5 = v14;
        if ( a4 )
          *a4 = v71;
        Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v66);
        return 0LL;
      }
      v20 = v74[0];
      v55 = v74[0];
      if ( v74[0] )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v74[0] + 8LL))(v74[0]);
      punk = 0LL;
      string = 0LL;
      v70 = 0LL;
      v21 = *(_QWORD *)v20;
      string = 0LL;
      v22 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(v21 + 24))(v20, &string);
      v23 = string;
      if ( v22 >= 0 )
      {
        if ( string )
          break;
      }
      v33 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v20 + 56LL);
      if ( string )
      {
        v56[0] = 0;
        LastError = GetLastError();
        WindowsDeleteString(v23);
        wil::last_error_context::~last_error_context((wil::last_error_context *)v56);
      }
      string = 0LL;
      if ( v33(v20, &string) < 0 || !string )
      {
        v41 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v20 + 32LL);
        v42 = v70;
        if ( v70 )
        {
          v58[0] = 0;
          v59 = GetLastError();
          WindowsDeleteString(v42);
          wil::last_error_context::~last_error_context((wil::last_error_context *)v58);
        }
        v70 = 0LL;
        if ( v41(v20, &v70) >= 0 && v70 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(v70, 0LL);
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::GetImpl'::`2'::impl) )
          {
            v44 = std::basic_ostream<unsigned short>::tellp(v80, v61);
            if ( (unsigned __int8)std::operator!=<int,0>(v44) )
              std::basic_ostream<unsigned short>::operator<<(v80);
            v46 = LoggingUtil::CensorAppID(StringRawBuffer, v45);
            std::operator<<<unsigned short,std::char_traits<unsigned short>>(v80, v46);
          }
          if ( StringRawBuffer )
          {
            if ( (unsigned int)SHExpandEnvironmentStringsW(StringRawBuffer, pszPath, 260LL) )
            {
              v48 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>(&punk);
              v49 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v48);
              if ( v49 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0xA8,
                  (unsigned int)"shell\\shell32\\pinnedlist.cpp",
                  (const char *)(unsigned int)v49,
                  ppv);
            }
            else
            {
              wil::details::in1diag3::_Log_GetLastError(
                retaddr,
                (void *)0xA6,
                (unsigned int)"shell\\shell32\\pinnedlist.cpp",
                v47);
            }
          }
        }
        goto LABEL_73;
      }
      v34 = WindowsGetStringRawBuffer(string, 0LL);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::GetImpl'::`2'::impl) )
      {
        v35 = std::basic_ostream<unsigned short>::tellp(v80, v61);
        if ( (unsigned __int8)std::operator!=<int,0>(v35) )
          std::basic_ostream<unsigned short>::operator<<(v80);
        v37 = LoggingUtil::CensorAppID(v34, v36);
        std::operator<<<unsigned short,std::char_traits<unsigned short>>(v80, v37);
      }
      v38 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>(&punk);
      v39 = SHCreateItemInKnownFolder(
              &FOLDERID_AppsFolder,
              0x4000u,
              v34,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              v38);
      if ( v39 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x8F,
          (unsigned int)"shell\\shell32\\pinnedlist.cpp",
          (const char *)(unsigned int)v39,
          ppv);
      if ( punk )
      {
        v72.lpVtbl = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v72);
        if ( (int)TaskbarPinHelper::GetTaskbarPinnableItem((TaskbarPinHelper *)punk, &v72, v40) >= 0 )
        {
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punk);
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v72);
          punk = (IUnknown *)v72.lpVtbl;
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v72);
        goto LABEL_73;
      }
LABEL_84:
      if ( v70 )
        WindowsDeleteString(v70);
      if ( string )
        WindowsDeleteString(string);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punk);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v55);
      ++v73;
      details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::GetCurrentObject(&v73);
    }
    v24 = WindowsGetStringRawBuffer(string, 0LL);
    v77 = 0LL;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_OEMWebsitePinning>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_OEMWebsitePinning>::GetImpl'::`2'::impl,
      0LL);
    if ( v24 )
    {
      v25 = ParseAppUserModelId(v24, 0LL, 0LL);
      v26 = retaddr;
      if ( v25 < 0 )
      {
        v27 = 104LL;
LABEL_39:
        wil::details::in1diag3::_Log_Hr(
          v26,
          (void *)v27,
          (unsigned int)"shell\\shell32\\pinnedlist.cpp",
          (const char *)(unsigned int)v25,
          ppv);
        goto LABEL_40;
      }
      if ( IsBrowserReplacementFeaturePresent()
        && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAndOEMTaskbarLayouts>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAndOEMTaskbarLayouts>::GetImpl'::`2'::impl)
        && CompareStringOrdinal(v24, -1, L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge", -1, 1) == 2 )
      {
        TaskbarFlexibleLayoutTelemetry::LegacyBrowserUpgrade();
        v28 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>(&punk);
        v25 = SHCreateItemInKnownFolder(
                &FOLDERID_CommonPrograms,
                0x4000u,
                L"Microsoft Edge.lnk",
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                v28);
        v26 = retaddr;
        if ( v25 < 0 )
        {
          v27 = 113LL;
          goto LABEL_39;
        }
      }
      else
      {
        v29 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>(&punk);
        v25 = SHCreateItemInKnownFolder(
                &FOLDERID_AppsFolder,
                0x4000u,
                v24,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                v29);
        v26 = retaddr;
        if ( v25 < 0 )
        {
          v27 = 117LL;
          goto LABEL_39;
        }
      }
    }
LABEL_40:
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ProgrammableTaskbarDefaultPins>::GetImpl'::`2'::impl) )
    {
      v30 = std::basic_ostream<unsigned short>::tellp(v80, v61);
      if ( (unsigned __int8)std::operator!=<int,0>(v30) )
        std::basic_ostream<unsigned short>::operator<<(v80);
      v32 = LoggingUtil::CensorAppID(v24, v31);
      std::operator<<<unsigned short,std::char_traits<unsigned short>>(v80, v32);
    }
    if ( v77 )
      WindowsDeleteString(v77);
LABEL_73:
    if ( punk )
    {
      if ( SHGetIDListFromObject(punk, &ppidl) < 0
        || (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 40LL))(v20, &v63) < 0
        || (int)SetPinSourceForPinnedItem(ppidl, &ppidl, v63) < 0 )
      {
        CoTaskMemFree(ppidl);
      }
      else
      {
        v50 = 0LL;
        v51 = a2[1];
        if ( v51 != a2[3]
          || (v52 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                      a2,
                      v51 + 1),
              v50 = (const char *)(unsigned int)v52,
              v52 >= 0) )
        {
          v53 = (LPITEMIDLIST *)(*a2 + 8 * a2[1]++);
          if ( v53 )
            *v53 = ppidl;
        }
        if ( (int)v50 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xB8,
            (unsigned int)"shell\\shell32\\pinnedlist.cpp",
            v50,
            ppv);
      }
    }
    goto LABEL_84;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD9,
                           (unsigned int)"shell\\shell32\\pinnedlist.cpp",
                           v13);
  }
  return result;
}
