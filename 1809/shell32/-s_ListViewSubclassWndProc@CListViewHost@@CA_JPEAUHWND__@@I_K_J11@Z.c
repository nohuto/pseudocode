/*
 * XREFs of ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18009FC30
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18005533C (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180068114 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     _GetProcFromComCtl32 @ 0x18008A188 (_GetProcFromComCtl32.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800A0B78 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800A1B10 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800A1C60 (-PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800A1D00 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800A1D98 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800A1ECC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18010CFE8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18027E9D0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x180408B70 (--_ECListViewHost@@EEAAPEAXI@Z.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x18040B2F0 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x18040E7C0 (-_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z @ 0x18040EC5C (-_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z.c)
 */

LRESULT __fastcall CListViewHost::s_ListViewSubclassWndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        _DWORD *lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  __int64 v8; // r15
  int v9; // r12d
  UINT v10; // edi
  WPARAM v11; // r14
  UINT v12; // eax
  __int64 **v14; // r14
  _QWORD *v15; // r14
  __int64 v16; // rcx
  int v17; // eax
  IUnknown *v18; // rcx
  signed int v19; // r15d
  _DWORD *v20; // rax
  int v21; // r10d
  signed int v22; // r9d
  bool v23; // dl
  __int64 v24; // rcx
  HWND Focus; // rax
  __int64 *v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  HWND Ancestor; // rax
  int Item; // eax
  HWND v31; // r14
  HWND v32; // rdi
  BOOL v33; // eax
  LPVOID *ppv; // [rsp+28h] [rbp-E0h]
  const char *v35; // [rsp+30h] [rbp-D8h]
  WPARAM wParama; // [rsp+48h] [rbp-C0h]
  HWND hwnd; // [rsp+50h] [rbp-B8h]
  int v38[4]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v39[2]; // [rsp+68h] [rbp-A0h] BYREF
  const char *v40; // [rsp+70h] [rbp-98h]
  const char *v41; // [rsp+78h] [rbp-90h]
  __int16 v42; // [rsp+80h] [rbp-88h]
  GUID v43; // [rsp+88h] [rbp-80h] BYREF
  void *ppvOut; // [rsp+98h] [rbp-70h] BYREF
  HWND pv; // [rsp+A0h] [rbp-68h] BYREF
  UINT v46; // [rsp+A8h] [rbp-60h]
  WPARAM v47; // [rsp+B0h] [rbp-58h]
  _DWORD *v48; // [rsp+B8h] [rbp-50h]
  __int64 v49; // [rsp+C0h] [rbp-48h]
  __int64 v50; // [rsp+C8h] [rbp-40h]
  UINT Msg; // [rsp+D0h] [rbp-38h]
  struct IListControlHost *v52; // [rsp+D8h] [rbp-30h] BYREF
  VARIANT pvar; // [rsp+E0h] [rbp-28h] BYREF
  WCHAR Buffer[264]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+360h] [rbp+258h]

  Msg = uMsg;
  wParama = wParam;
  hwnd = hWnd;
  v8 = 0LL;
  if ( !dwRefData )
    return v8;
  v9 = 1;
  _InterlockedIncrement((volatile signed __int32 *)(dwRefData + 144));
  v10 = Msg;
  if ( uMsg > 0x104B || uMsg >= 0x2E3 && uMsg < 0x102C )
    goto LABEL_5;
  if ( uMsg > 0x204 )
  {
    if ( uMsg == 738 )
    {
      v23 = 1;
LABEL_89:
      CListViewHost::PrepareForBatchPositionChanges((CListViewHost *)(dwRefData + 136), v23);
      goto LABEL_5;
    }
    if ( uMsg != 4140 && uMsg != 4171 )
      goto LABEL_5;
    if ( uMsg == 4140 )
    {
      v19 = wParam;
    }
    else
    {
      if ( (*lParam & 0x1020B) == 0 )
      {
LABEL_35:
        if ( qword_180678940 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
        {
          GetProcFromComCtl32((FARPROC *)&qword_180678940, (const CHAR *)0x19D);
          wParam = wParama;
          hWnd = hwnd;
        }
        if ( qword_180678940 )
          v8 = qword_180678940(hWnd, uMsg, wParam, lParam);
        else
          v8 = 0LL;
        v15 = (_QWORD *)(dwRefData + 1048);
        if ( dwRefData != -1048LL )
        {
          v16 = *v15;
          *(_DWORD *)(dwRefData + 1064) = -1;
          if ( v16 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 104LL))(v16, *(unsigned int *)(dwRefData + 1056));
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v15 + 16LL))(*v15);
          }
          *v15 = 0LL;
          *(_QWORD *)(dwRefData + 1056) = 0LL;
        }
        v9 = 0;
        goto LABEL_5;
      }
      v19 = lParam[1];
    }
    if ( v19 != -1 )
    {
      v20 = *(_DWORD **)(dwRefData + 160);
      v21 = v20 ? *v20 : 0;
      v22 = *(_DWORD *)(dwRefData + 168);
      if ( !v20 || !*v20 || v22 > v19 || v19 > v21 + v22 - 1 )
      {
        Item = CListViewHost::_GetItem((CListViewHost *)dwRefData, v19, (struct IItem **)(dwRefData + 1048));
        wParam = wParama;
        hWnd = hwnd;
        if ( Item >= 0 )
          *(_DWORD *)(dwRefData + 1064) = v19;
      }
    }
    goto LABEL_35;
  }
  switch ( uMsg )
  {
    case 0x204u:
      Ancestor = GetAncestor(hWnd, 1u);
      v11 = wParama;
      SendMessageW(Ancestor, Msg, wParama, (LPARAM)lParam);
      goto LABEL_6;
    case 0x3Du:
      v14 = (__int64 **)(dwRefData + 1080);
      if ( !*(_QWORD *)(dwRefData + 1080)
        && (*(_BYTE *)(dwRefData + 984) & 0x20) == 0
        && LoadStringW(g_hinst, 0x195Fu, Buffer, 260) >= 0
        && CoCreateInstance(
             &CLSID_AccPropServices,
             0LL,
             0x15u,
             &GUID_6e26e776_04f0_495d_80e4_3330352e3169,
             (LPVOID *)(dwRefData + 1080)) >= 0 )
      {
        v26 = *v14;
        v27 = **v14;
        v28 = *(_QWORD *)(dwRefData + 824);
        v43 = PROPID_ACC_NAME;
        if ( (*(int (__fastcall **)(__int64 *, __int64, __int64, _QWORD, GUID *, WCHAR *))(v27 + 56))(
               v26,
               v28,
               4294967292LL,
               0LL,
               &v43,
               Buffer) < 0 )
          SafeRelease<IShellItemArray>((__int64 *)(dwRefData + 1080));
      }
      goto LABEL_5;
    case 0xFu:
      v9 = 0;
      if ( qword_180678940 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
      {
        GetProcFromComCtl32((FARPROC *)&qword_180678940, (const CHAR *)0x19D);
        wParam = wParama;
        hWnd = hwnd;
      }
      if ( qword_180678940 )
        v8 = qword_180678940(hWnd, 15LL, wParam, lParam);
      else
        v8 = 0LL;
      v17 = *(_DWORD *)(dwRefData + 840);
      if ( (v17 & 0x1000) != 0 )
      {
        v18 = *(IUnknown **)(dwRefData + 8);
        *(_DWORD *)(dwRefData + 840) = v17 & 0xFFFFEFFF;
        TrackOperation(v18, (__int64)L"ViewPaintDone", 1u, 1u);
        v52 = 0LL;
        if ( (int)CListViewHost::_GetHost((CListViewHost *)dwRefData, &v52) >= 0 )
          (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v52 + 136LL))(v52);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v52);
      }
      goto LABEL_5;
  }
  if ( uMsg != 71 )
  {
    if ( uMsg == 258 )
    {
      if ( wParam == 9 && GetKeyState(17) >= 0 )
      {
        Focus = GetFocus();
        CListViewHost::_HandleTab((CListViewHost *)dwRefData, Focus);
      }
      else if ( SHRegGetBoolValueFromHKCUHKLM(
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                  L"TypeAhead",
                  0) )
      {
        v11 = wParama;
        if ( IUnknown_QueryService(
               *(IUnknown **)(dwRefData + 8),
               &GUID_3dec5f26_8322_497c_b1a9_d76f2646b3cc,
               &GUID_76542021_fff8_43f3_acbd_bb46a60a94ca,
               &ppvOut) >= 0 )
        {
          pv = hwnd;
          v46 = v10;
          v47 = wParama;
          v48 = lParam;
          v49 = 0LL;
          v50 = 0LL;
          memset(&pvar, 0, sizeof(pvar));
          if ( InitVariantFromBuffer(&pv, 0x30u, &pvar) >= 0 )
          {
            HIDWORD(v35) = 0;
            if ( (int)IUnknown_Exec(ppvOut, &GUID_d4d21454_070f_4033_88f6_1b8d7ba630a9, 12LL) >= 0 )
              v9 = 0;
            VariantClear(&pvar);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
        goto LABEL_6;
      }
    }
    goto LABEL_5;
  }
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)dwRefData) )
    goto LABEL_89;
LABEL_5:
  v11 = wParama;
LABEL_6:
  v12 = dword_180679648;
  if ( !dword_180679648 )
  {
    v12 = RegisterWindowMessageW(L"ShellGetDragImage");
    dword_180679648 = v12;
  }
  if ( v10 == v12 && IsAppThemed() && (*(_BYTE *)(dwRefData + 984) & 0x20) == 0 )
    goto LABEL_92;
  if ( !v9 )
    goto LABEL_14;
  if ( qword_180678940 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
    GetProcFromComCtl32((FARPROC *)&qword_180678940, (const CHAR *)0x19D);
  if ( !qword_180678940 )
LABEL_92:
    v8 = 0LL;
  else
    v8 = qword_180678940(hwnd, v10, v11, lParam);
LABEL_14:
  switch ( v10 )
  {
    case 0x87u:
      if ( GetKeyState(17) >= 0 )
      {
        v31 = (HWND)SendMessageW(*(HWND *)(dwRefData + 824), 0x101Fu, 0LL, 0LL);
        if ( (unsigned int)_IsWindowVisibleAndNonZeroSize(v31) )
        {
          v32 = GetFocus();
          v33 = GetKeyState(16) >= 0;
          if ( v32 != v31 || v33 )
          {
            if ( v32 == *(HWND *)(dwRefData + 824) && v33 )
              v8 |= 2uLL;
          }
          else
          {
            v8 |= 2uLL;
          }
        }
      }
      break;
    case 0x47u:
      if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)dwRefData) )
        CListViewHost::FinishAndSaveBatchPositionChanges((CListViewHost *)(dwRefData + 136), 0);
      goto LABEL_65;
    case 0x2E2u:
      CListViewHost::OnDPIChanged((CListViewHost *)dwRefData);
LABEL_65:
      if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)dwRefData) )
      {
        *(_QWORD *)v39 = retaddr;
        v40 = "shell\\shell32\\listviewhost.cpp";
        v41 = "ViewSubclassProc setredraw check";
        v42 = 1420;
        wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(v24, 0LL, 1LL);
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v38);
        if ( *(int *)(dwRefData + 1020) > 0 )
        {
          LODWORD(v35) = v10;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x592,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)0x8000FFFFLL,
            (int)&stru_180615C38,
            v35);
          wil::details::ReportFeatureError(
            (wil::details *)0x8000FFFFLL,
            (int)v38,
            (struct wil::ThreadErrorContext *)0x31C5E6,
            (unsigned int)v39,
            (const struct DiagnosticsInfo *)ppv);
        }
        if ( *(_QWORD *)v38 )
          *(_DWORD *)(*(_QWORD *)v38 + 16LL) = v38[3];
      }
      break;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(dwRefData + 144), 0xFFFFFFFF) == 1 )
    CListViewHost::`vector deleting destructor'((CListViewHost *)dwRefData, 1u);
  return v8;
}
