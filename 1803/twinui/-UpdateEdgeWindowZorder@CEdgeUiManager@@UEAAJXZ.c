/*
 * XREFs of ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x180027000
 * Callers:
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x180012DF0 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 *     ?DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z @ 0x180027240 (-DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z.c)
 * Callees:
 *     ?GetListenerHwnd@CEdgeUiInput@@UEAAPEAUHWND__@@XZ @ 0x180028500 (-GetListenerHwnd@CEdgeUiInput@@UEAAPEAUHWND__@@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::UpdateEdgeWindowZorder(CEdgeUiManager *this)
{
  int Error; // ebx
  CEdgeUiInput *v3; // rcx
  HWND (__fastcall *v4)(CEdgeUiInput *__hidden); // rax
  CEdgeUiInput *v6; // rcx
  __int64 (*v7)(void); // rax
  HWND ListenerHwnd; // rax
  CEdgeUiInput *v9; // rcx
  __int64 (*v10)(void); // rax
  HWND v11; // rax
  CEdgeUiInput *v12; // rcx
  __int64 (*v13)(void); // rax
  HWND v14; // rax
  CEdgeUiInput *v15; // rcx
  __int64 (*v16)(void); // rax
  HWND v17; // rax
  CEdgeUiInput *v18; // rcx
  __int64 (*v19)(void); // rax
  HWND v20; // rax
  CEdgeUiInput *v21; // rcx
  __int64 (*v22)(void); // rax
  HWND v23; // rax
  HDWP v24; // rdi
  HWND *v25; // rsi
  unsigned __int64 v26; // r14
  _QWORD v28[10]; // [rsp+40h] [rbp-19h] BYREF

  Error = -2147019873;
  v3 = (CEdgeUiInput *)*((_QWORD *)this + 23);
  if ( v3 )
  {
    v4 = *(HWND (__fastcall **)(CEdgeUiInput *__hidden))(*(_QWORD *)v3 + 24LL);
    if ( v4 == CEdgeUiInput::GetListenerHwnd ? CEdgeUiInput::GetListenerHwnd(v3) : (HWND)((__int64 (*)(void))v4)() )
    {
      v6 = (CEdgeUiInput *)*((_QWORD *)this + 28);
      v7 = *(__int64 (**)(void))(*(_QWORD *)v6 + 24LL);
      if ( (char *)v7 == (char *)CEdgeUiInput::GetListenerHwnd )
        ListenerHwnd = CEdgeUiInput::GetListenerHwnd(v6);
      else
        ListenerHwnd = (HWND)v7();
      v9 = (CEdgeUiInput *)*((_QWORD *)this + 25);
      v28[1] = 0LL;
      v28[0] = ListenerHwnd;
      v10 = *(__int64 (**)(void))(*(_QWORD *)v9 + 24LL);
      if ( (char *)v10 == (char *)CEdgeUiInput::GetListenerHwnd )
        v11 = CEdgeUiInput::GetListenerHwnd(v9);
      else
        v11 = (HWND)v10();
      v12 = (CEdgeUiInput *)*((_QWORD *)this + 26);
      v28[2] = v11;
      v13 = *(__int64 (**)(void))(*(_QWORD *)v12 + 24LL);
      if ( (char *)v13 == (char *)CEdgeUiInput::GetListenerHwnd )
        v14 = CEdgeUiInput::GetListenerHwnd(v12);
      else
        v14 = (HWND)v13();
      v15 = (CEdgeUiInput *)*((_QWORD *)this + 30);
      v28[3] = v14;
      v16 = *(__int64 (**)(void))(*(_QWORD *)v15 + 24LL);
      if ( (char *)v16 == (char *)CEdgeUiInput::GetListenerHwnd )
        v17 = CEdgeUiInput::GetListenerHwnd(v15);
      else
        v17 = (HWND)v16();
      v18 = (CEdgeUiInput *)*((_QWORD *)this + 29);
      v28[5] = 0LL;
      v28[4] = v17;
      v19 = *(__int64 (**)(void))(*(_QWORD *)v18 + 24LL);
      if ( (char *)v19 == (char *)CEdgeUiInput::GetListenerHwnd )
        v20 = CEdgeUiInput::GetListenerHwnd(v18);
      else
        v20 = (HWND)v19();
      v21 = (CEdgeUiInput *)*((_QWORD *)this + 27);
      v28[7] = 0LL;
      v28[6] = v20;
      v22 = *(__int64 (**)(void))(*(_QWORD *)v21 + 24LL);
      if ( (char *)v22 == (char *)CEdgeUiInput::GetListenerHwnd )
        v23 = CEdgeUiInput::GetListenerHwnd(v21);
      else
        v23 = (HWND)v22();
      v28[9] = 0LL;
      v28[8] = v23;
      v24 = BeginDeferWindowPos(5);
      if ( v24 )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          return (unsigned int)Error;
      }
      v25 = (HWND *)v28;
      v26 = 0LL;
      do
      {
        if ( v26 >= 5 )
          break;
        v24 = DeferWindowPos(v24, *v25, v25[1], 0, 0, 0, 0, 0x13u);
        Error = v24 ? 0 : ResultFromKnownLastError();
        ++v26;
        v25 += 2;
      }
      while ( Error >= 0 );
      if ( v24 )
        EndDeferWindowPos(v24);
    }
  }
  return (unsigned int)Error;
}
