/*
 * XREFs of sub_180408070 @ 0x180408070
 * Callers:
 *     sub_1801C2070 @ 0x1801C2070 (sub_1801C2070.c)
 *     sub_1802F1ED0 @ 0x1802F1ED0 (sub_1802F1ED0.c)
 *     sub_1802F1FD0 @ 0x1802F1FD0 (sub_1802F1FD0.c)
 * Callees:
 *     sub_1800194B0 @ 0x1800194B0 (sub_1800194B0.c)
 *     sub_1800195C4 @ 0x1800195C4 (sub_1800195C4.c)
 *     sub_1800FFBEC @ 0x1800FFBEC (sub_1800FFBEC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180406EC0 @ 0x180406EC0 (sub_180406EC0.c)
 *     sub_18040711C @ 0x18040711C (sub_18040711C.c)
 *     sub_1804075C0 @ 0x1804075C0 (sub_1804075C0.c)
 *     sub_18040766C @ 0x18040766C (sub_18040766C.c)
 *     sub_180407704 @ 0x180407704 (sub_180407704.c)
 *     sub_180407768 @ 0x180407768 (sub_180407768.c)
 *     sub_1804077F0 @ 0x1804077F0 (sub_1804077F0.c)
 *     sub_180407A2C @ 0x180407A2C (sub_180407A2C.c)
 *     sub_180407AAC @ 0x180407AAC (sub_180407AAC.c)
 *     sub_180407B14 @ 0x180407B14 (sub_180407B14.c)
 *     sub_180407BBC @ 0x180407BBC (sub_180407BBC.c)
 *     sub_180407C48 @ 0x180407C48 (sub_180407C48.c)
 *     sub_180407CEC @ 0x180407CEC (sub_180407CEC.c)
 */

// Hidden C++ exception states: #wind=1
LONG_PTR __fastcall sub_180408070(__int64 a1, HWND a2, __int64 a3, HWND a4, LPARAM lParam)
{
  UINT v6; // esi
  int v9; // r12d
  __int64 v10; // r15
  int v11; // ecx
  unsigned int v12; // eax
  int v13; // ecx
  HBRUSH SysColorBrush; // rax
  _DWORD v16[4]; // [rsp+30h] [rbp-71h] BYREF
  tagPAINTSTRUCT hdc; // [rsp+40h] [rbp-61h] BYREF
  HWND hWnd; // [rsp+88h] [rbp-19h]
  tagRECT Rect; // [rsp+90h] [rbp-11h] BYREF

  v6 = a3;
  v9 = 0;
  v16[0] = 0;
  v10 = 0LL;
  if ( (unsigned int)a3 > 0x31 )
  {
    if ( (unsigned int)a3 > 0x200 )
    {
      if ( (_DWORD)a3 == 513 )
      {
        sub_180407704(a1, a2);
        return 0LL;
      }
      if ( (_DWORD)a3 != 675 )
      {
        if ( (_DWORD)a3 != 792 )
        {
          if ( (_DWORD)a3 == 794 )
            sub_180407BBC(a1, a2);
          return DefWindowProcW(a2, v6, (WPARAM)a4, lParam);
        }
        goto LABEL_49;
      }
      *(_DWORD *)(a1 + 232) = 0;
      if ( *(_DWORD *)(a1 + 212) || *(_QWORD *)(a1 + 120) )
        return DefWindowProcW(a2, v6, (WPARAM)a4, lParam);
      sub_180407CEC((HWND *)a1, 0, 2);
    }
    else
    {
      switch ( (_DWORD)a3 )
      {
        case 0x200:
          sub_180407768(a1, a2);
          return 0LL;
        case 0x3D:
          if ( !*(_QWORD *)(a1 + 120) && (_DWORD)lParam == -4 )
            return LresultFromObject(&stru_1805FAF58, (WPARAM)a4, (LPUNKNOWN)((a1 + 16) & -(__int64)(a1 != 0)));
          return DefWindowProcW(a2, v6, (WPARAM)a4, lParam);
        case 0x47:
          sub_18040711C(a1, a2);
          return DefWindowProcW(a2, v6, (WPARAM)a4, lParam);
      }
      if ( (_DWORD)a3 != 78 )
      {
        if ( (_DWORD)a3 == 256 )
          return sub_1804075C0(a1, a2, 0x100u, (WPARAM)a4, lParam);
        if ( (_DWORD)a3 == 275 )
          sub_180407C48(a1, a2, (__int64)a4);
        return DefWindowProcW(a2, v6, (WPARAM)a4, lParam);
      }
      v10 = sub_1804077F0(a1, 0LL, a3, lParam, v16);
      v9 = v16[0];
    }
LABEL_60:
    if ( v9 )
      return v10;
    return DefWindowProcW(a2, v6, (WPARAM)a4, lParam);
  }
  if ( (_DWORD)a3 == 49 )
    return sub_1800195C4(a1);
  if ( (unsigned int)a3 > 0xF )
  {
    switch ( (_DWORD)a3 )
    {
      case 0x14:
        return 1LL;
      case 0x18:
        v11 = *(_DWORD *)(a1 + 144);
        v12 = v11 & 0xFFFFFFFE;
        v13 = v11 | 1;
        if ( !(_DWORD)a4 )
          v13 = v12;
        *(_DWORD *)(a1 + 144) = v13;
        return 0LL;
      case 0x1A:
        sub_180407AAC(a1, a2, (char)a4);
        return DefWindowProcW(a2, v6, (WPARAM)a4, lParam);
    }
    if ( (_DWORD)a3 != 32 )
    {
      if ( (_DWORD)a3 == 48 )
        (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)(a1 + 64) + 48LL))(a1 + 64, a4);
      return DefWindowProcW(a2, v6, (WPARAM)a4, lParam);
    }
    if ( a4 == a2 )
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 168LL))(a1);
    v10 = 1LL;
    goto LABEL_60;
  }
  switch ( (_DWORD)a3 )
  {
    case 0xF:
LABEL_49:
      GetClientRect(a2, &Rect);
      sub_1800FFBEC(&hdc, a2, (HDC)a4);
      if ( DrawThemeParentBackground(a2, hdc.hdc, &hdc.rcPaint) )
      {
        SysColorBrush = GetSysColorBrush(5);
        FillRect(hdc.hdc, &Rect, SysColorBrush);
      }
      if ( (*(_BYTE *)(a1 + 144) & 4) == 0 )
      {
        sub_180406EC0(a1, (__int64)hdc.hdc, (__int64)&Rect, *(_DWORD *)(a1 + 204));
        if ( !*(_QWORD *)(a1 + 120) )
          sub_1800194B0(a1, hdc.hdc, (__int64)&Rect, *(_DWORD *)(a1 + 204), 0);
      }
      if ( hdc.fRestore )
        EndPaint(hWnd, &hdc);
      return 1LL;
    case 1:
      SetWindowTheme(a2, *(LPCWSTR *)(a1 + 176), *(LPCWSTR *)(a1 + 184));
      return 0LL;
    case 2:
      SetWindowLongPtrW(a2, 0, 0LL);
      *(_QWORD *)(a1 + 112) = 0LL;
      return DefWindowProcW(a2, v6, (WPARAM)a4, lParam);
    case 5:
      sub_180407B14(a1, 0LL, (int)a4);
      return 0LL;
    case 7:
      sub_180407A2C(a1, a2, a4);
      return 0LL;
  }
  if ( (_DWORD)a3 != 8 )
    return DefWindowProcW(a2, v6, (WPARAM)a4, lParam);
  sub_18040766C(a1, a2, a4);
  return 0LL;
}
