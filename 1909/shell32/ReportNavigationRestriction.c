/*
 * XREFs of ReportNavigationRestriction @ 0x1802553F0
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800DADA0 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800AAF04 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801A7454 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18021E0A8 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z @ 0x1802527EC (-IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z.c)
 *     ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z @ 0x18025361C (-ReplaceChars@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z.c)
 *     TestHook_SimpleShellMessageBox @ 0x1802556E0 (TestHook_SimpleShellMessageBox.c)
 */

__int64 __fastcall ReportNavigationRestriction(struct IShellItem *a1, HWND hWnd, __int64 a3)
{
  int v5; // ebx
  int v6; // esi
  struct IShellItemVtbl *lpVtbl; // rax
  unsigned __int16 *v8; // rbx
  int v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  DWORD pcbData[2]; // [rsp+40h] [rbp-19h] BYREF
  unsigned __int16 *pvData; // [rsp+48h] [rbp-11h] BYREF
  __int64 v17; // [rsp+50h] [rbp-9h] BYREF
  __int64 v18; // [rsp+58h] [rbp-1h]
  __int64 v19; // [rsp+60h] [rbp+7h]
  LPCWSTR lpcText[3]; // [rsp+68h] [rbp+Fh] BYREF
  LPCWSTR lpcTitle[3]; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  memset(lpcTitle, 0, sizeof(lpcTitle));
  v5 = -2147467259;
  if ( !Windows::Internal::ResourceString::FindAndSize(
          g_hinst,
          0xC930u,
          a3,
          (const unsigned __int16 **)&pvData,
          (unsigned __int16 *)pcbData)
    || (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)lpcTitle,
               (__int64)pvData,
               LOWORD(pcbData[0])),
        v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x988,
      (__int64)"shell\\shell32\\explorerbrowser.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_19;
  }
  pcbData[0] = 4;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\SharedPC",
    L"EduSharedPCMode",
    0x20010010u,
    0LL,
    &pvData,
    pcbData);
  v6 = -((_DWORD)pvData != 1);
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  if ( !IsRestrictedItemInSearch(a1) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    v13 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64 *))a1->lpVtbl->GetDisplayName)(
            a1,
            2147794944LL,
            &v17);
    v5 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x99A,
        (__int64)"shell\\shell32\\explorerbrowser.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_17;
    }
LABEL_9:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(&v17);
    memset(lpcText, 0, sizeof(lpcText));
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
            (__int64)lpcText,
            g_hinst,
            (unsigned int)(v6 + 51506),
            v17);
    v5 = v12;
    if ( v12 >= 0 )
    {
      TestHook_SimpleShellMessageBox(hWnd, lpcText[0], lpcTitle[0], 0x30u);
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9A2,
        (__int64)"shell\\shell32\\explorerbrowser.cpp",
        (const char *)(unsigned int)v12);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpcText);
    goto LABEL_17;
  }
  lpVtbl = a1->lpVtbl;
  pvData = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, DWORD *))lpVtbl->GetParent)(a1, pcbData);
  if ( v5 < 0
    || (v5 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, unsigned __int16 **))pcbData)(
               *(_QWORD *)pcbData,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &pvData),
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)pcbData + 16LL))(*(_QWORD *)pcbData),
        v5 < 0) )
  {
    v10 = (unsigned int)v5;
    v11 = 2452LL;
    goto LABEL_12;
  }
  v8 = pvData;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  v18 = -1LL;
  v19 = -1LL;
  v9 = (*(__int64 (__fastcall **)(unsigned __int16 *, __int64, __int64 *))(*(_QWORD *)v8 + 40LL))(
         v8,
         2148089857LL,
         &v17);
  v5 = v9;
  if ( v9 >= 0 )
  {
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pvData);
    goto LABEL_9;
  }
  v10 = (unsigned int)v9;
  v11 = 2453LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\shell32\\explorerbrowser.cpp",
    (const char *)v10);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pvData);
LABEL_17:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
LABEL_19:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpcTitle);
  return (unsigned int)v5;
}
