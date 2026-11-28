/*
 * XREFs of ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x180019750
 * Callers:
 *     ?DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z @ 0x180019690 (-DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x1800758F0 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::UpdateEdgeWindowZorder(CEdgeUiManager *this)
{
  HRESULT Error; // ebx
  __int64 v3; // rcx
  HWND__ *v4; // rax
  __int64 v5; // rcx
  HWND__ *v6; // rax
  __int64 value; // rcx
  HWND__ *v8; // rax
  __int64 v9; // rcx
  HWND__ *v10; // rax
  __int64 v11; // rcx
  HWND__ *v12; // rax
  __int64 v13; // rcx
  HWND__ *v14; // rax
  HDWP v15; // rdi
  CEdgeUiManager::UpdateEdgeWindowZorder::__l5::HWNDZORDERPAIR *v16; // rsi
  unsigned __int64 v17; // rbp
  CEdgeUiManager::UpdateEdgeWindowZorder::__l5::HWNDZORDERPAIR rgHwnds[5]; // [rsp+40h] [rbp-68h] BYREF

  Error = -2147019873;
  v3 = *(_QWORD *)&this->_dwMobodyLayoutChangedCookie;
  if ( v3 && (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3) )
  {
    v4 = (HWND__ *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&this->_fFullscreenPositionerActive + 24LL))(*(_QWORD *)&this->_fFullscreenPositionerActive);
    v5 = *(_QWORD *)&this->_dwTabletModeRegistrationCookie;
    rgHwnds[0].hwndInsertAfter = 0LL;
    rgHwnds[0].hwnd = v4;
    v6 = (HWND__ *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
    value = this->_gamingOverlayDisplayFullscreenToken.value;
    rgHwnds[1].hwnd = v6;
    v8 = (HWND__ *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)value + 24LL))(value);
    v9 = *(_QWORD *)&this->_cyCornerLeg;
    rgHwnds[1].hwndInsertAfter = v8;
    v10 = (HWND__ *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
    v11 = *(_QWORD *)&this->_cyCornerBody;
    rgHwnds[2].hwndInsertAfter = 0LL;
    rgHwnds[2].hwnd = v10;
    v12 = (HWND__ *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
    v13 = *(_QWORD *)&this->_edgeInputEnableState;
    rgHwnds[3].hwndInsertAfter = 0LL;
    rgHwnds[3].hwnd = v12;
    v14 = (HWND__ *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
    rgHwnds[4].hwndInsertAfter = 0LL;
    rgHwnds[4].hwnd = v14;
    v15 = BeginDeferWindowPos(5);
    if ( v15 )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        return (unsigned int)Error;
    }
    v16 = rgHwnds;
    v17 = 0LL;
    do
    {
      if ( v17 >= 5 )
        break;
      v15 = DeferWindowPos(v15, v16->hwnd, v16->hwndInsertAfter, 0, 0, 0, 0, 0x13u);
      Error = v15 ? 0 : ResultFromKnownLastError();
      ++v17;
      ++v16;
    }
    while ( Error >= 0 );
    if ( v15 )
      EndDeferWindowPos(v15);
  }
  return (unsigned int)Error;
}
