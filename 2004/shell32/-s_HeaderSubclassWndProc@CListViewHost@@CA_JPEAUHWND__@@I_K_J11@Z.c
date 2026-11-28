/*
 * XREFs of ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180096180
 * Callers:
 *     <none>
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CAAC8 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x18042A7F0 (--_ECListViewHost@@EEAAPEAXI@Z.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x180514CAC (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 */

LRESULT __fastcall CListViewHost::s_HeaderSubclassWndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  __int64 v6; // rsi
  __int64 (__fastcall *v11)(HWND, _QWORD, WPARAM, LPARAM); // rax
  HWND v13; // rcx
  struct tagMSG v14; // [rsp+30h] [rbp-48h] BYREF

  v6 = 0LL;
  if ( dwRefData )
  {
    _InterlockedIncrement((volatile signed __int32 *)(dwRefData + 144));
    if ( uMsg == 256
      && (v14.hwnd = hWnd,
          v14.message = 256,
          *(_OWORD *)&v14.time = 0LL,
          v14.wParam = wParam,
          v14.lParam = lParam,
          (unsigned int)IsVK_TABCycler(&v14)) )
    {
      if ( SetFocus(*(HWND *)(dwRefData + 840)) && GetFocus() == *(HWND *)(dwRefData + 840) && GetKeyState(16) >= 0 )
      {
        v13 = *(HWND *)(dwRefData + 840);
        *(_DWORD *)(dwRefData + 892) = 1;
        SendMessageW(v13, 0x100u, wParam, lParam);
        *(_DWORD *)(dwRefData + 892) = 0;
      }
    }
    else
    {
      v11 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, LPARAM))qword_1806D5A28;
      if ( qword_1806D5A28 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
      {
        GetProcFromComCtl32(&qword_1806D5A28, 413LL);
        v11 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, LPARAM))qword_1806D5A28;
      }
      if ( v11 )
        v6 = v11(hWnd, uMsg, wParam, lParam);
      if ( uMsg == 135 )
        v6 &= ~2uLL;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(dwRefData + 144), 0xFFFFFFFF) == 1 )
      CListViewHost::`vector deleting destructor'((CListViewHost *)dwRefData, 1u);
  }
  return v6;
}
