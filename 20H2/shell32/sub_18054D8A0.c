/*
 * XREFs of sub_18054D8A0 @ 0x18054D8A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18053A738 @ 0x18053A738 (sub_18053A738.c)
 *     sub_18053EA60 @ 0x18053EA60 (sub_18053EA60.c)
 *     sub_18053F420 @ 0x18053F420 (sub_18053F420.c)
 *     sub_18054099C @ 0x18054099C (sub_18054099C.c)
 *     sub_180547C20 @ 0x180547C20 (sub_180547C20.c)
 *     sub_18054B344 @ 0x18054B344 (sub_18054B344.c)
 *     sub_18054FAB0 @ 0x18054FAB0 (sub_18054FAB0.c)
 */

LONG_PTR __fastcall sub_18054D8A0(__int64 a1, __int64 a2, unsigned int a3, WPARAM a4, __int64 a5)
{
  HWND v9; // rcx
  signed int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rdi
  _QWORD *v13; // rdx
  HCURSOR CursorW; // rax
  LPARAM lParam; // [rsp+30h] [rbp-38h] BYREF

  switch ( a3 )
  {
    case 5u:
      if ( (*(_DWORD *)(a1 + 240) & 0x1000) != 0 )
        sub_18054FAB0(a1 - 184);
      break;
    case 0x20u:
      if ( (*(_DWORD *)(a1 + 312) & 0x80000) != 0 )
      {
        CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F89);
        SetCursor(CursorW);
        return 1LL;
      }
      break;
    case 0x3Du:
      return sub_180547C20(a1 + 192, a2, 61, a4, a5);
    case 0x207u:
      LODWORD(lParam) = (__int16)a5;
      v9 = *(HWND *)(a1 + 56);
      HIDWORD(lParam) = SWORD1(a5);
      v10 = SendMessageW(v9, 0x445u, 0LL, (LPARAM)&lParam);
      if ( v10 >= 0 )
      {
        v11 = sub_18054099C(a1 - 184, v10, 0LL);
        v12 = v11;
        if ( v11 )
        {
          v13 = *(_QWORD **)(v11 + 24);
          if ( v13 )
            v13 = (_QWORD *)*v13;
          if ( v13 )
            sub_18054B344(a1 - 184, v13, 0x31u, 0LL, 0LL);
          sub_18053EA60(v12);
        }
        sub_18053A738(*(IUnknown **)(*(_QWORD *)(a1 + 232) + 8LL), 0);
      }
      return 1LL;
  }
  return sub_18053F420(a1, a2, a3, a4, a5);
}
