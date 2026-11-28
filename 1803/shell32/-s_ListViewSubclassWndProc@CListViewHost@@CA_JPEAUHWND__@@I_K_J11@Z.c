/*
 * XREFs of ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180081840
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004B0E4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?_EndListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x180080164 (-_EndListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?_OnLVMGetItemStyleMessage@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180080360 (-_OnLVMGetItemStyleMessage@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SetListViewAccName@CListViewHost@@AEAAXXZ @ 0x18008107C (-_SetListViewAccName@CListViewHost@@AEAAXXZ.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x180081240 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x180081370 (-PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x180081600 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18009B3EC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX.c)
 *     _GetProcFromComCtl32 @ 0x1800A6F54 (_GetProcFromComCtl32.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18015ED94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x18039ADC0 (--_ECListViewHost@@EEAAPEAXI@Z.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x18039E3A8 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18039F7F0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x1803A39DC (-_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z @ 0x1803A3F0C (-_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z.c)
 */

LRESULT __fastcall CListViewHost::s_ListViewSubclassWndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        _DWORD *lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  LRESULT v8; // r14
  int v9; // r15d
  UINT v10; // edi
  UINT v11; // eax
  __int64 (__fastcall *v12)(HWND, _QWORD, WPARAM); // rax
  __int64 (__fastcall *v14)(HWND, __int64, WPARAM); // rax
  HWND Focus; // rax
  HWND Ancestor; // rax
  HWND v17; // r15
  HWND v18; // rdi
  BOOL v19; // esi
  __int64 v20; // rcx
  bool v21; // dl
  const struct DiagnosticsInfo *v22; // [rsp+28h] [rbp-A9h]
  char *v23; // [rsp+30h] [rbp-A1h]
  int v25[4]; // [rsp+40h] [rbp-91h] BYREF
  _QWORD v26[3]; // [rsp+50h] [rbp-81h] BYREF
  __int16 v27; // [rsp+68h] [rbp-69h]
  void *ppvOut; // [rsp+70h] [rbp-61h] BYREF
  HWND pv; // [rsp+78h] [rbp-59h] BYREF
  UINT v30; // [rsp+80h] [rbp-51h]
  WPARAM v31; // [rsp+88h] [rbp-49h]
  _DWORD *v32; // [rsp+90h] [rbp-41h]
  __int64 v33; // [rsp+98h] [rbp-39h]
  __int64 v34; // [rsp+A0h] [rbp-31h]
  UINT Msg; // [rsp+A8h] [rbp-29h]
  VARIANT pvar; // [rsp+B0h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+4Fh]

  Msg = uMsg;
  v8 = 0LL;
  if ( !dwRefData )
    return v8;
  v9 = 1;
  _InterlockedIncrement((volatile signed __int32 *)(dwRefData + 144));
  v10 = Msg;
  if ( (uMsg < 0x2E3 || uMsg >= 0x102C) && (uMsg >= 0x102 || uMsg < 0x48) )
  {
    if ( uMsg > 0x204 )
    {
      if ( uMsg == 738 )
        goto LABEL_52;
      if ( uMsg == 4140 || uMsg == 4171 )
      {
        v9 = 0;
        v8 = CListViewHost::_OnLVMGetItemStyleMessage((CListViewHost *)dwRefData, hWnd, Msg, wParam, lParam);
      }
    }
    else
    {
      if ( uMsg == 516 )
      {
        Ancestor = GetAncestor(hWnd, 1u);
        SendMessageW(Ancestor, Msg, wParam, (LPARAM)lParam);
        goto LABEL_13;
      }
      if ( uMsg != 15 )
      {
        if ( uMsg == 61 )
        {
          CListViewHost::_SetListViewAccName((CListViewHost *)dwRefData);
          goto LABEL_13;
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
              pv = hWnd;
              v30 = v10;
              v31 = wParam;
              v32 = lParam;
              v33 = 0LL;
              v34 = 0LL;
              memset(&pvar, 0, sizeof(pvar));
              if ( InitVariantFromBuffer(&pv, 0x30u, &pvar) >= 0 )
              {
                HIDWORD(v23) = 0;
                if ( (int)IUnknown_Exec(ppvOut, &GUID_d4d21454_070f_4033_88f6_1b8d7ba630a9, 12LL) >= 0 )
                  v9 = 0;
                VariantClear(&pvar);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
            }
          }
          goto LABEL_13;
        }
        if ( !CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)dwRefData) )
          goto LABEL_13;
LABEL_52:
        CListViewHost::PrepareForBatchPositionChanges((CListViewHost *)(dwRefData + 136));
        goto LABEL_13;
      }
      v14 = (__int64 (__fastcall *)(HWND, __int64, WPARAM))qword_1805F9938;
      v9 = 0;
      if ( qword_1805F9938 == -1 )
      {
        GetProcFromComCtl32(&qword_1805F9938, 413LL);
        v14 = (__int64 (__fastcall *)(HWND, __int64, WPARAM))qword_1805F9938;
      }
      if ( v14 )
        v8 = v14(hWnd, 15LL, wParam);
      else
        v8 = 0LL;
      CListViewHost::_EndListViewDoneEvent((CListViewHost *)dwRefData);
    }
  }
LABEL_13:
  v11 = dword_1805FA630;
  if ( !dword_1805FA630 )
  {
    v11 = RegisterWindowMessageW(L"ShellGetDragImage");
    dword_1805FA630 = v11;
  }
  if ( v10 == v11 && IsAppThemed() && (*(_BYTE *)(dwRefData + 984) & 0x20) == 0 )
  {
    v8 = 0LL;
  }
  else if ( v9 )
  {
    v12 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM))qword_1805F9938;
    if ( qword_1805F9938 == -1 )
    {
      GetProcFromComCtl32(&qword_1805F9938, 413LL);
      v12 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM))qword_1805F9938;
    }
    if ( v12 )
      v8 = v12(hWnd, v10, wParam);
    else
      v8 = 0LL;
  }
  switch ( v10 )
  {
    case 0x87u:
      if ( GetKeyState(17) >= 0 )
      {
        v17 = (HWND)SendMessageW(*(HWND *)(dwRefData + 824), 0x101Fu, 0LL, 0LL);
        if ( (unsigned int)_IsWindowVisibleAndNonZeroSize(v17) )
        {
          v18 = GetFocus();
          v19 = GetKeyState(16) >= 0;
          if ( v18 != v17 || v19 )
          {
            if ( v18 == *(HWND *)(dwRefData + 824) && v19 )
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
      goto LABEL_69;
    case 0x2E2u:
      CListViewHost::OnDPIChanged((CListViewHost *)dwRefData);
LABEL_69:
      if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)dwRefData) )
      {
        v26[0] = retaddr;
        v26[1] = "shell\\shell32\\listviewhost.cpp";
        v26[2] = "ViewSubclassProc setredraw check";
        v27 = 1420;
        wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(v20, 0LL, 1LL);
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v25, v21);
        if ( *(int *)(dwRefData + 1020) > 0 )
        {
          LODWORD(v23) = v10;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x592,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)0x8000FFFFLL,
            (int)&stru_18059AA68,
            v23);
          wil::details::ReportFeatureError(
            (wil::details *)0x8000FFFFLL,
            (int)v25,
            (struct wil::ThreadErrorContext *)0x31C5E6,
            (unsigned int)v26,
            v22);
        }
        if ( *(_QWORD *)v25 )
          *(_DWORD *)(*(_QWORD *)v25 + 16LL) = v25[3];
      }
      break;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(dwRefData + 144), 0xFFFFFFFF) == 1 )
    CListViewHost::`vector deleting destructor'((CListViewHost *)dwRefData, 1u);
  return v8;
}
