/*
 * XREFs of ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180077330
 * Callers:
 *     <none>
 * Callees:
 *     ?_EndListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x180077698 (-_EndListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x180078D80 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x180078EE8 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x180079F30 (-PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x180079FD0 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18007A1CC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX.c)
 *     _GetProcFromComCtl32 @ 0x18007E270 (_GetProcFromComCtl32.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D1C94 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180285BB0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x180408930 (--_ECListViewHost@@EEAAPEAXI@Z.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x18040B070 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x18040E570 (-_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z @ 0x18040EA0C (-_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z.c)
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
  __int64 (__fastcall *v17)(HWND, __int64, WPARAM, _DWORD *); // rax
  signed int v18; // r15d
  _DWORD *v19; // rax
  int v20; // r10d
  signed int v21; // r9d
  bool v22; // dl
  __int64 v23; // rcx
  HWND Focus; // rax
  __int64 *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  HWND Ancestor; // rax
  int Item; // eax
  HWND v30; // r14
  HWND v31; // rdi
  BOOL v32; // eax
  LPVOID *ppv; // [rsp+28h] [rbp-E0h]
  const char *v34; // [rsp+30h] [rbp-D8h]
  WPARAM wParama; // [rsp+48h] [rbp-C0h]
  HWND hwnd; // [rsp+50h] [rbp-B8h]
  int v37[4]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v38[2]; // [rsp+68h] [rbp-A0h] BYREF
  const char *v39; // [rsp+70h] [rbp-98h]
  const char *v40; // [rsp+78h] [rbp-90h]
  __int16 v41; // [rsp+80h] [rbp-88h]
  GUID v42; // [rsp+88h] [rbp-80h] BYREF
  void *ppvOut; // [rsp+98h] [rbp-70h] BYREF
  HWND pv; // [rsp+A0h] [rbp-68h] BYREF
  UINT v45; // [rsp+A8h] [rbp-60h]
  WPARAM v46; // [rsp+B0h] [rbp-58h]
  _DWORD *v47; // [rsp+B8h] [rbp-50h]
  __int64 v48; // [rsp+C0h] [rbp-48h]
  __int64 v49; // [rsp+C8h] [rbp-40h]
  UINT Msg; // [rsp+D0h] [rbp-38h]
  VARIANT pvar; // [rsp+D8h] [rbp-30h] BYREF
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
  if ( uMsg < 0x102 && uMsg >= 0x48 || uMsg < 0x3D && uMsg >= 0x10 )
    goto LABEL_8;
  if ( uMsg > 0x204 )
  {
    if ( uMsg != 738 )
    {
      if ( uMsg != 4140 && uMsg != 4171 )
        goto LABEL_8;
      if ( uMsg == 4140 )
      {
        v18 = wParam;
      }
      else
      {
        if ( (*lParam & 0x1020B) == 0 )
        {
LABEL_38:
          if ( qword_18067BC68 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
          {
            GetProcFromComCtl32(&qword_18067BC68, 413LL);
            wParam = wParama;
            hWnd = hwnd;
          }
          if ( qword_18067BC68 )
            v8 = qword_18067BC68(hWnd, uMsg, wParam, lParam);
          else
            v8 = 0LL;
          v15 = (_QWORD *)(dwRefData + 1048);
          if ( dwRefData != -1048LL )
          {
            v16 = *v15;
            *(_DWORD *)(dwRefData + 1064) = -1;
            if ( v16 )
            {
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 104LL))(
                v16,
                *(unsigned int *)(dwRefData + 1056));
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v15 + 16LL))(*v15);
            }
            *v15 = 0LL;
            *(_QWORD *)(dwRefData + 1056) = 0LL;
          }
          v9 = 0;
          goto LABEL_8;
        }
        v18 = lParam[1];
      }
      if ( v18 != -1 )
      {
        v19 = *(_DWORD **)(dwRefData + 160);
        v20 = v19 ? *v19 : 0;
        v21 = *(_DWORD *)(dwRefData + 168);
        if ( !v19 || !*v19 || v21 > v18 || v18 > v20 + v21 - 1 )
        {
          Item = CListViewHost::_GetItem((CListViewHost *)dwRefData, v18, (struct IItem **)(dwRefData + 1048));
          wParam = wParama;
          hWnd = hwnd;
          if ( Item >= 0 )
            *(_DWORD *)(dwRefData + 1064) = v18;
        }
      }
      goto LABEL_38;
    }
    v22 = 1;
    goto LABEL_89;
  }
  switch ( uMsg )
  {
    case 0x204u:
      Ancestor = GetAncestor(hWnd, 1u);
      v11 = wParama;
      SendMessageW(Ancestor, Msg, wParama, (LPARAM)lParam);
      goto LABEL_9;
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
        v25 = *v14;
        v26 = **v14;
        v27 = *(_QWORD *)(dwRefData + 824);
        v42 = PROPID_ACC_NAME;
        if ( (*(int (__fastcall **)(__int64 *, __int64, __int64, _QWORD, GUID *, WCHAR *))(v26 + 56))(
               v25,
               v27,
               4294967292LL,
               0LL,
               &v42,
               Buffer) < 0 )
          SafeRelease<IShellItemArray>(dwRefData + 1080);
      }
      goto LABEL_8;
    case 0xFu:
      v17 = (__int64 (__fastcall *)(HWND, __int64, WPARAM, _DWORD *))qword_18067BC68;
      v9 = 0;
      if ( qword_18067BC68 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
      {
        GetProcFromComCtl32(&qword_18067BC68, 413LL);
        v17 = (__int64 (__fastcall *)(HWND, __int64, WPARAM, _DWORD *))qword_18067BC68;
        wParam = wParama;
        hWnd = hwnd;
      }
      if ( v17 )
        v8 = v17(hWnd, 15LL, wParam, lParam);
      else
        v8 = 0LL;
      CListViewHost::_EndListViewDoneEvent((CListViewHost *)dwRefData);
      goto LABEL_8;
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
                  0)
             && IUnknown_QueryService(
                  *(IUnknown **)(dwRefData + 8),
                  &GUID_3dec5f26_8322_497c_b1a9_d76f2646b3cc,
                  &GUID_76542021_fff8_43f3_acbd_bb46a60a94ca,
                  &ppvOut) >= 0 )
      {
        v11 = wParama;
        pv = hwnd;
        v45 = v10;
        v46 = wParama;
        v47 = lParam;
        v48 = 0LL;
        v49 = 0LL;
        memset(&pvar, 0, sizeof(pvar));
        if ( InitVariantFromBuffer(&pv, 0x30u, &pvar) >= 0 )
        {
          HIDWORD(v34) = 0;
          if ( (int)IUnknown_Exec(ppvOut, &GUID_d4d21454_070f_4033_88f6_1b8d7ba630a9, 12LL) >= 0 )
            v9 = 0;
          VariantClear(&pvar);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        goto LABEL_9;
      }
    }
    goto LABEL_8;
  }
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)dwRefData) )
LABEL_89:
    CListViewHost::PrepareForBatchPositionChanges((CListViewHost *)(dwRefData + 136), v22);
LABEL_8:
  v11 = wParama;
LABEL_9:
  v12 = dword_18067CA14;
  if ( !dword_18067CA14 )
  {
    v12 = RegisterWindowMessageW(L"ShellGetDragImage");
    dword_18067CA14 = v12;
  }
  if ( v10 == v12 && IsAppThemed() && (*(_BYTE *)(dwRefData + 984) & 0x20) == 0 )
    goto LABEL_92;
  if ( !v9 )
    goto LABEL_17;
  if ( qword_18067BC68 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
    GetProcFromComCtl32(&qword_18067BC68, 413LL);
  if ( !qword_18067BC68 )
LABEL_92:
    v8 = 0LL;
  else
    v8 = qword_18067BC68(hwnd, v10, v11, lParam);
LABEL_17:
  switch ( v10 )
  {
    case 0x87u:
      if ( GetKeyState(17) >= 0 )
      {
        v30 = (HWND)SendMessageW(*(HWND *)(dwRefData + 824), 0x101Fu, 0LL, 0LL);
        if ( (unsigned int)_IsWindowVisibleAndNonZeroSize(v30) )
        {
          v31 = GetFocus();
          v32 = GetKeyState(16) >= 0;
          if ( v31 != v30 || v32 )
          {
            if ( v31 == *(HWND *)(dwRefData + 824) && v32 )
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
        *(_QWORD *)v38 = retaddr;
        v39 = "shell\\shell32\\listviewhost.cpp";
        v40 = "ViewSubclassProc setredraw check";
        v41 = 1420;
        wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(v23, 0LL, 1LL);
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v37);
        if ( *(int *)(dwRefData + 1020) > 0 )
        {
          LODWORD(v34) = v10;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x592,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)0x8000FFFFLL,
            (int)&stru_180619AC0,
            v34);
          wil::details::ReportFeatureError(
            (wil::details *)0x8000FFFFLL,
            (int)v37,
            (struct wil::ThreadErrorContext *)0x31C5E6,
            (unsigned int)v38,
            (const struct DiagnosticsInfo *)ppv);
        }
        if ( *(_QWORD *)v37 )
          *(_DWORD *)(*(_QWORD *)v37 + 16LL) = v37[3];
      }
      break;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(dwRefData + 144), 0xFFFFFFFF) == 1 )
    CListViewHost::`vector deleting destructor'((CListViewHost *)dwRefData, 1u);
  return v8;
}
