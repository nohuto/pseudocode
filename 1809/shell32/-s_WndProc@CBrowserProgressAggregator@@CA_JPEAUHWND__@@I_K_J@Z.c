/*
 * XREFs of ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800662B0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_Destroy @ 0x18002E780 (DSA_Destroy.c)
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x180066470 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 *     ?_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x1800664A4 (-_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessa.c)
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x18006663C (-_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessage.c)
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

LRESULT __fastcall CBrowserProgressAggregator::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  __int64 v8; // rsi
  LONG_PTR WindowLongPtrW; // rdi
  WPARAM v11; // rbx
  HWND v12; // rcx
  struct _DSA *v13; // rax
  HDSA hdsa; // [rsp+20h] [rbp-20h] BYREF
  HDPA hdpa; // [rsp+28h] [rbp-18h] BYREF

  v8 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  hdsa = 0LL;
  hdpa = 0LL;
  switch ( Msg )
  {
    case 0x82u:
      SetWindowLongPtrW(hWnd, 0, 0LL);
      goto LABEL_8;
    case 0x113u:
      if ( !WindowLongPtrW )
        return v8;
      _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 16));
      EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
      v11 = wParam - 1;
      if ( v11 )
      {
        if ( v11 != 1 )
          goto LABEL_7;
        KillTimer(hWnd, 2uLL);
        v12 = *(HWND *)(WindowLongPtrW + 104);
        *(_DWORD *)(WindowLongPtrW + 88) = 0;
        if ( v12 )
          PostMessageW(v12, *(_DWORD *)(WindowLongPtrW + 112), 0LL, 10000LL);
      }
      break;
    case 0x8000u:
      if ( !WindowLongPtrW )
        return v8;
      _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 16));
      EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
      break;
    case 0x8001u:
      if ( !WindowLongPtrW )
        return v8;
      _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 16));
      EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
      v13 = *(struct _DSA **)(WindowLongPtrW + 152);
      *(_QWORD *)(WindowLongPtrW + 152) = 0LL;
      hdsa = v13;
      hdpa = *(HDPA *)(WindowLongPtrW + 144);
      *(_QWORD *)(WindowLongPtrW + 144) = 0LL;
      goto LABEL_7;
    default:
      return DefWindowProcW(hWnd, Msg, wParam, lParam);
  }
  CBrowserProgressAggregator::_UpdateTarget(WindowLongPtrW, &hdsa, &hdpa);
LABEL_7:
  LeaveCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
  CBrowserProgressAggregator::_UpdateInfoBars(WindowLongPtrW, &hdsa, &hdpa);
  CBrowserProgressAggregator::Release((CBrowserProgressAggregator *)WindowLongPtrW);
LABEL_8:
  if ( hdsa )
    DSA_Destroy(hdsa);
  if ( hdpa )
    g_pfn_DPA_DestroyCallback(hdpa, DPA_ReleaseCB<IChildId>, 0LL);
  return v8;
}
