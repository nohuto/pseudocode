/*
 * XREFs of ?MsgWndProc@CPreviewHost@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180023A30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_UnloadCachedResources@CPreviewHost@@AEAAXXZ @ 0x1804A04A0 (-_UnloadCachedResources@CPreviewHost@@AEAAXXZ.c)
 */

LRESULT __fastcall CPreviewHost::MsgWndProc(HWND hWnd, UINT Msg, HLOCAL hMem, LONG_PTR *a4)
{
  LONG_PTR WindowLongPtrW; // rbx
  __int64 v10; // rcx
  unsigned int v11; // eax
  __int64 v12; // rcx
  HWND v13; // rcx
  _BYTE v14[8]; // [rsp+20h] [rbp-38h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
  switch ( Msg )
  {
    case 1u:
      SetWindowLongPtrW(hWnd, -21, *a4);
      break;
    case 0x113u:
      if ( WindowLongPtrW && hMem == (HLOCAL)1 )
      {
        KillTimer(hWnd, 1uLL);
        CPreviewHost::_UnloadCachedResources((CPreviewHost *)WindowLongPtrW);
      }
      return DefWindowProcW(hWnd, Msg, (WPARAM)hMem, (LPARAM)a4);
    case 0x414u:
      if ( WindowLongPtrW )
      {
        v12 = *(_QWORD *)(WindowLongPtrW + 40);
        if ( v12 )
        {
          if ( *(_DWORD *)(WindowLongPtrW + 32) == (_DWORD)hMem )
          {
            if ( (int)a4 < 0 )
            {
              v13 = *(HWND *)(v12 + 32);
              if ( v13 )
                ShowWindow(v13, 0);
            }
            (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(WindowLongPtrW + 24) + 24LL))(
              *(_QWORD *)(WindowLongPtrW + 24),
              (unsigned int)a4);
          }
        }
      }
      break;
    case 0x415u:
      if ( WindowLongPtrW )
      {
        v10 = *(_QWORD *)(WindowLongPtrW + 40);
        if ( v10 )
        {
          v11 = *(_DWORD *)(WindowLongPtrW + 32);
          if ( v11 == (_DWORD)hMem && v11 > *(_DWORD *)(WindowLongPtrW + 36) )
          {
            if ( (int)a4 >= 0 )
              ShowWindow(*(HWND *)(v10 + 32), 5);
            (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(WindowLongPtrW + 24) + 32LL))(
              *(_QWORD *)(WindowLongPtrW + 24),
              (unsigned int)a4);
          }
        }
      }
      break;
    case 0x416u:
      if ( WindowLongPtrW && *(_QWORD *)(WindowLongPtrW + 40) && *(_DWORD *)(WindowLongPtrW + 32) == (_DWORD)hMem )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(WindowLongPtrW + 24) + 40LL))(
          *(_QWORD *)(WindowLongPtrW + 24),
          (unsigned int)a4);
      break;
    case 0x417u:
      if ( WindowLongPtrW )
        (*(void (__fastcall **)(_QWORD, HLOCAL, _BYTE *))(**(_QWORD **)(WindowLongPtrW + 24) + 48LL))(
          *(_QWORD *)(WindowLongPtrW + 24),
          hMem,
          v14);
      LocalFree(hMem);
      break;
    case 0x418u:
      if ( WindowLongPtrW && *(_QWORD *)(WindowLongPtrW + 40) && *(_DWORD *)(WindowLongPtrW + 32) == (_DWORD)hMem )
        (*(void (__fastcall **)(_QWORD, LONG_PTR *))(**(_QWORD **)(WindowLongPtrW + 24) + 56LL))(
          *(_QWORD *)(WindowLongPtrW + 24),
          a4);
      CZeroInitNew::operator delete(a4, (const struct std::nothrow_t *)0x14);
      break;
    default:
      return DefWindowProcW(hWnd, Msg, (WPARAM)hMem, (LPARAM)a4);
  }
  return 0LL;
}
