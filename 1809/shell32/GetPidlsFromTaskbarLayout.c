/*
 * XREFs of GetPidlsFromTaskbarLayout @ 0x1800BB72C
 * Callers:
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1800BADB0 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x18044C0B0 (-ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCreateItemInKnownFolder @ 0x18003FB90 (SHCreateItemInKnownFolder.c)
 *     SHGetIDListFromObject @ 0x18003FE60 (SHGetIDListFromObject.c)
 *     SHCreateItemFromParsingName @ 0x180049CB0 (SHCreateItemFromParsingName.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BA12C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@@YAPEAPEAXV-$C.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??1?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180117F90 (--1-$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@.c)
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x18011CBEC (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     ?LegacyBrowserUpgrade@TaskbarFlexibleLayoutTelemetry@@SAXXZ @ 0x180120E98 (-LegacyBrowserUpgrade@TaskbarFlexibleLayoutTelemetry@@SAXXZ.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAndOEMTaskbarLayouts@@@wil@@SA_NXZ @ 0x1801217D0 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAnd.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180197CAC (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18019D628 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D6CDC (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z @ 0x18044BF78 (--0-$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V-$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x18044D410 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V-$ComPtr@UITaskbarLayo.c)
 *     SetPinSourceForPinnedItem @ 0x18044F518 (SetPinSourceForPinnedItem.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1805297F0 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 */

__int64 __fastcall GetPidlsFromTaskbarLayout(unsigned int a1, _QWORD *a2, _DWORD *a3, _DWORD *a4)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // eax
  LPVOID v12; // rbx
  int v13; // eax
  __int64 v14; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  const WCHAR *v16; // rsi
  HRESULT v17; // eax
  __int64 v18; // rdx
  __int64 *v19; // rax
  __int64 *v20; // rax
  HSTRING v21; // rsi
  PCWSTR v22; // rax
  const char *v23; // r9
  __int64 *v24; // rax
  HRESULT v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rdx
  LPITEMIDLIST *v28; // rdx
  _BYTE v30[4]; // [rsp+30h] [rbp-D0h] BYREF
  DWORD LastError; // [rsp+34h] [rbp-CCh]
  __int64 v32; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C0h] BYREF
  int v34; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING v35; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-A8h] BYREF
  int v37; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+68h] [rbp-98h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-90h] BYREF
  HSTRING string; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v41; // [rsp+80h] [rbp-80h] BYREF
  int v42; // [rsp+88h] [rbp-78h] BYREF
  __int64 v43; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v44; // [rsp+98h] [rbp-68h]
  __int64 v45; // [rsp+A0h] [rbp-60h] BYREF
  int v46; // [rsp+A8h] [rbp-58h]
  int v47; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v48; // [rsp+B8h] [rbp-48h] BYREF
  __int64 *v49; // [rsp+C0h] [rbp-40h]
  WCHAR pszPath[264]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  *a3 = 0;
  if ( a4 )
    *a4 = 0;
  v34 = 0;
  v37 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v8 = CoCreateInstance(&CLSID_TaskbarLayoutPolicyManager, 0LL, 1u, &GUID_99846e14_d914_4eb8_97e0_5432c32b2f40, &ppv);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 68LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_59;
  }
  v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, int *, int *))(*(_QWORD *)ppv + 24LL))(ppv, a1, &v34, &v37);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 70LL;
    goto LABEL_7;
  }
  v11 = v34;
  if ( !v34 )
    goto LABEL_56;
  v12 = ppv;
  v38 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
  v13 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, a1, &v38);
  v9 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      75LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v13);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
    goto LABEL_59;
  }
  details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>(
    &v45,
    v38);
  v42 = 0;
  v44 = &v45;
  v43 = 0LL;
  details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::GetCurrentObject(&v42);
  v47 = v46;
  v49 = &v45;
  v48 = 0LL;
  details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::GetCurrentObject(&v47);
  while ( v42 != v47 || v44 != v49 )
  {
    v14 = v43;
    v32 = v43;
    if ( v43 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 8LL))(v43);
    punk = 0LL;
    v35 = 0LL;
    string = 0LL;
    if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 24LL))(v14, &string) >= 0 && string )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v16 = StringRawBuffer;
      if ( !StringRawBuffer )
        goto LABEL_38;
      v17 = ParseAppUserModelId(StringRawBuffer, 0LL, 0LL);
      if ( v17 >= 0 )
      {
        if ( IsBrowserReplacementFeaturePresent()
          && (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_ReplaceLegacyBrowserForGroupPolicyAndOEMTaskbarLayouts>::__private_IsEnabled()
          && CompareStringOrdinal(v16, -1, L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge", -1, 1) == 2 )
        {
          TaskbarFlexibleLayoutTelemetry::LegacyBrowserUpgrade();
          v19 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>>((__int64 *)&punk);
          v17 = SHCreateItemInKnownFolder(
                  &FOLDERID_CommonPrograms,
                  0x4000u,
                  L"Microsoft Edge.lnk",
                  &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                  (void **)v19);
          if ( v17 >= 0 )
            goto LABEL_38;
          v18 = 94LL;
        }
        else
        {
          v20 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>>((__int64 *)&punk);
          v17 = SHCreateItemInKnownFolder(
                  &FOLDERID_AppsFolder,
                  0x4000u,
                  v16,
                  &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                  (void **)v20);
          if ( v17 >= 0 )
            goto LABEL_38;
          v18 = 98LL;
        }
      }
      else
      {
        v18 = 85LL;
      }
      goto LABEL_37;
    }
    v21 = v35;
    if ( v35 )
    {
      v30[0] = 0;
      LastError = GetLastError();
      WindowsDeleteString(v21);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v30);
    }
    v35 = 0LL;
    if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 32LL))(v14, &v35) >= 0 )
    {
      if ( v35 )
      {
        v22 = WindowsGetStringRawBuffer(v35, 0LL);
        if ( v22 )
        {
          if ( !(unsigned int)SHExpandEnvironmentStringsW(v22, pszPath, 260LL) )
          {
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x6B,
              (unsigned int)"shell\\shell32\\pinnedlist.cpp",
              v23);
            goto LABEL_38;
          }
          v24 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>>((__int64 *)&punk);
          v17 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)v24);
          if ( v17 < 0 )
          {
            v18 = 109LL;
LABEL_37:
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)v18,
              (__int64)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)v17);
          }
        }
      }
    }
LABEL_38:
    if ( !punk )
      goto LABEL_50;
    v25 = SHGetIDListFromObject(punk, &ppidl);
    if ( v25 < 0 )
    {
      v26 = 120LL;
LABEL_43:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v26,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v25);
      goto LABEL_50;
    }
    v25 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v14 + 40LL))(v14, &v41);
    if ( v25 < 0 || (v25 = SetPinSourceForPinnedItem(ppidl, &ppidl, v41), v25 < 0) )
    {
      v26 = 123LL;
      goto LABEL_43;
    }
    v27 = a2[1];
    if ( v27 == a2[3] )
    {
      v25 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
              a2,
              v27 + 1);
      if ( v25 < 0 )
      {
        v26 = 125LL;
        goto LABEL_43;
      }
    }
    v28 = (LPITEMIDLIST *)(*a2 + 8 * a2[1]++);
    if ( v28 )
      *v28 = ppidl;
LABEL_50:
    if ( v35 )
      WindowsDeleteString(v35);
    if ( string )
      WindowsDeleteString(string);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
    ++v42;
    details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::GetCurrentObject(&v42);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v48);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v43);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v45);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
  v11 = v34;
LABEL_56:
  *a3 = v11;
  if ( a4 )
    *a4 = v37;
  v9 = 0;
LABEL_59:
  Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>::~ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>(&ppv);
  return v9;
}
