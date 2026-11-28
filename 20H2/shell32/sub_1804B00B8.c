/*
 * XREFs of sub_1804B00B8 @ 0x1804B00B8
 * Callers:
 *     sub_1804AEBEC @ 0x1804AEBEC (sub_1804AEBEC.c)
 *     sub_1804AF970 @ 0x1804AF970 (sub_1804AF970.c)
 *     sub_1804AFB60 @ 0x1804AFB60 (sub_1804AFB60.c)
 * Callees:
 *     sub_1800887C4 @ 0x1800887C4 (sub_1800887C4.c)
 *     sub_1800CD73C @ 0x1800CD73C (sub_1800CD73C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804AEE68 @ 0x1804AEE68 (sub_1804AEE68.c)
 *     sub_1804AF04C @ 0x1804AF04C (sub_1804AF04C.c)
 *     sub_1804AF174 @ 0x1804AF174 (sub_1804AF174.c)
 *     sub_1804AF338 @ 0x1804AF338 (sub_1804AF338.c)
 *     sub_1804B0A0C @ 0x1804B0A0C (sub_1804B0A0C.c)
 */

__int64 __fastcall sub_1804B00B8(__int64 a1, char a2)
{
  int v4; // edi
  __int64 v5; // r8
  int v6; // eax
  HWND v7; // rax
  HWND v8; // rax
  int v9; // eax
  HWND v10; // rcx
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  v4 = sub_1804AF174(a1);
  if ( v4 >= 0 )
  {
    if ( a2 )
    {
      v4 = sub_1804AEE68(a1, 1);
      if ( v4 < 0
        || (LOBYTE(v5) = -1,
            v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 656) + 32LL))(
                   *(_QWORD *)(a1 + 656),
                   0LL,
                   v5),
            v4 < 0)
        || (v6 = sub_1800887C4(), v4 = sub_1804AF04C(a1, v6 == 0), v4 < 0) )
      {
        sub_1804AEE68(a1, 0);
        sub_1804AF04C(a1, 0);
      }
      else
      {
        v7 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 656) + 24LL))(*(_QWORD *)(a1 + 656));
        ShowWindow(v7, 8);
        if ( *(_BYTE *)(a1 + 236) )
          goto LABEL_14;
        sub_1804B0A0C(a1, *(_QWORD *)(a1 + 136), *(_QWORD *)(a1 + 240));
        GetWindowRect(*(HWND *)(a1 + 136), &Rect);
        SetWindowPos(
          *(HWND *)(a1 + 240),
          0LL,
          Rect.left,
          Rect.top,
          Rect.right - Rect.left,
          Rect.bottom - Rect.top,
          0x214u);
        ShowWindow(*(HWND *)(a1 + 240), 8);
        v8 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 656) + 24LL))(*(_QWORD *)(a1 + 656));
        ShowWindow(v8, 8);
        sub_1800CD73C(a1);
      }
    }
    else
    {
      v4 = sub_1804AEE68(a1, 0);
      if ( v4 >= 0 )
      {
        v9 = sub_1800887C4();
        v4 = sub_1804AF04C(a1, v9 == 0);
      }
    }
    if ( !*(_BYTE *)(a1 + 236) && !sub_1804AF338(a1) )
    {
      v10 = *(HWND *)(a1 + 136);
LABEL_15:
      RedrawWindow(v10, 0LL, 0LL, 0x18Du);
      return (unsigned int)v4;
    }
LABEL_14:
    v10 = *(HWND *)(a1 + 240);
    goto LABEL_15;
  }
  return (unsigned int)v4;
}
