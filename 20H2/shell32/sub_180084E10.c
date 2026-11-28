/*
 * XREFs of sub_180084E10 @ 0x180084E10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180084FDC @ 0x180084FDC (sub_180084FDC.c)
 *     sub_180085020 @ 0x180085020 (sub_180085020.c)
 *     sub_180085054 @ 0x180085054 (sub_180085054.c)
 *     sub_1800851C4 @ 0x1800851C4 (sub_1800851C4.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall sub_180084E10(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  LONG_PTR WindowLongPtrW; // rdi
  LRESULT v9; // r15
  void *v10; // rbx
  WPARAM v12; // rsi
  HWND v13; // rcx
  __int64 v14; // rax
  void *v15; // rax
  void *v16; // [rsp+20h] [rbp-28h] BYREF
  __int64 v17; // [rsp+28h] [rbp-20h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v9 = 0LL;
  v17 = 0LL;
  v10 = 0LL;
  v16 = 0LL;
  switch ( Msg )
  {
    case 0x82u:
      SetWindowLongPtrW(hWnd, 0, 0LL);
      break;
    case 0x113u:
      if ( WindowLongPtrW )
      {
        _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 16));
        EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
        v12 = wParam - 1;
        if ( v12 )
        {
          if ( v12 != 1 )
            goto LABEL_7;
          KillTimer(hWnd, 2uLL);
          *(_DWORD *)(WindowLongPtrW + 88) = 0;
          v13 = *(HWND *)(WindowLongPtrW + 104);
          if ( v13 )
            PostMessageW(v13, *(_DWORD *)(WindowLongPtrW + 112), 0LL, 10000LL);
        }
LABEL_6:
        sub_1800851C4(WindowLongPtrW, &v17, &v16);
LABEL_7:
        LeaveCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
        sub_180085054(WindowLongPtrW, &v17, &v16);
        sub_180085020(WindowLongPtrW);
        v10 = v16;
      }
      break;
    case 0x8000u:
      if ( !WindowLongPtrW )
        break;
      _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 16));
      EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
      goto LABEL_6;
    case 0x8001u:
      if ( WindowLongPtrW )
      {
        _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 16));
        EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
        v14 = *(_QWORD *)(WindowLongPtrW + 152);
        *(_QWORD *)(WindowLongPtrW + 152) = 0LL;
        v17 = v14;
        v15 = *(void **)(WindowLongPtrW + 144);
        *(_QWORD *)(WindowLongPtrW + 144) = 0LL;
        v16 = v15;
        goto LABEL_7;
      }
      break;
    default:
      v9 = DefWindowProcW(hWnd, Msg, wParam, lParam);
      break;
  }
  sub_180084FDC(&v17);
  if ( v10 )
    sub_1800A7830(v10);
  return v9;
}
