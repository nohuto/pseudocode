/*
 * XREFs of sub_1804B02C8 @ 0x1804B02C8
 * Callers:
 *     sub_1804AFAEC @ 0x1804AFAEC (sub_1804AFAEC.c)
 * Callees:
 *     sub_1800CD73C @ 0x1800CD73C (sub_1800CD73C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804AF174 @ 0x1804AF174 (sub_1804AF174.c)
 *     sub_1804B0A0C @ 0x1804B0A0C (sub_1804B0A0C.c)
 */

void __fastcall sub_1804B02C8(__int64 a1, char a2)
{
  HWND LastActivePopup; // rax
  BOOL v4; // ebx
  BOOL v5; // ebx
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF

  if ( *(_BYTE *)(a1 + 236) != a2 )
  {
    if ( a2 )
    {
      LastActivePopup = GetLastActivePopup(*(HWND *)(a1 + 136));
      if ( LastActivePopup == *(HWND *)(a1 + 136) )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 672) + 56LL))(*(_QWORD *)(a1 + 672), 0LL);
        if ( *(_QWORD *)(a1 + 656) )
        {
          GetWindowRect(*(HWND *)(a1 + 136), &Rect);
          SetWindowPos(
            *(HWND *)(a1 + 240),
            0LL,
            Rect.left,
            Rect.top,
            Rect.right - Rect.left,
            Rect.bottom - Rect.top,
            0x40u);
          SetForegroundWindow(*(HWND *)(a1 + 240));
        }
        else if ( (int)sub_1804AF174(a1) >= 0 )
        {
          v4 = LockWindowUpdate(*(HWND *)(a1 + 136));
          sub_1804B0A0C(a1, *(_QWORD *)(a1 + 136), *(_QWORD *)(a1 + 240));
          GetWindowRect(*(HWND *)(a1 + 136), &Rect);
          SetWindowPos(
            *(HWND *)(a1 + 240),
            0LL,
            Rect.left,
            Rect.top,
            Rect.right - Rect.left,
            Rect.bottom - Rect.top,
            0x40u);
          SetForegroundWindow(*(HWND *)(a1 + 240));
          if ( v4 )
            LockWindowUpdate(0LL);
        }
        SetFocus(*(HWND *)(a1 + 144));
        *(_BYTE *)(a1 + 236) = 1;
      }
      else
      {
        SetForegroundWindow(LastActivePopup);
      }
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 672) + 56LL))(*(_QWORD *)(a1 + 672), 1LL);
      if ( *(_QWORD *)(a1 + 656) )
      {
        GetWindowRect(*(HWND *)(a1 + 136), &Rect);
        SetWindowPos(
          *(HWND *)(a1 + 240),
          (HWND)1,
          Rect.left,
          Rect.top,
          Rect.right - Rect.left,
          Rect.bottom - Rect.top,
          0x40u);
      }
      else
      {
        v5 = LockWindowUpdate(*(HWND *)(a1 + 240));
        sub_1804B0A0C(a1, *(_QWORD *)(a1 + 240), *(_QWORD *)(a1 + 136));
        ShowWindow(*(HWND *)(a1 + 240), 0);
        if ( v5 )
          LockWindowUpdate(0LL);
      }
      *(_BYTE *)(a1 + 236) = 0;
      sub_1800CD73C(a1);
    }
  }
}
