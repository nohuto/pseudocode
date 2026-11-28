/*
 * XREFs of sub_1800EC68C @ 0x1800EC68C
 * Callers:
 *     sub_1800EC580 @ 0x1800EC580 (sub_1800EC580.c)
 * Callees:
 *     sub_18006D4E0 @ 0x18006D4E0 (sub_18006D4E0.c)
 *     sub_1800A7C34 @ 0x1800A7C34 (sub_1800A7C34.c)
 *     sub_1800EAB80 @ 0x1800EAB80 (sub_1800EAB80.c)
 *     sub_1800EBDC0 @ 0x1800EBDC0 (sub_1800EBDC0.c)
 *     sub_1800EC34C @ 0x1800EC34C (sub_1800EC34C.c)
 *     sub_1800ECB8C @ 0x1800ECB8C (sub_1800ECB8C.c)
 *     sub_1800EDB18 @ 0x1800EDB18 (sub_1800EDB18.c)
 *     sub_1800EE0A4 @ 0x1800EE0A4 (sub_1800EE0A4.c)
 *     sub_1800EE17C @ 0x1800EE17C (sub_1800EE17C.c)
 *     sub_1800EE8DC @ 0x1800EE8DC (sub_1800EE8DC.c)
 *     sub_1800EE9C8 @ 0x1800EE9C8 (sub_1800EE9C8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall sub_1800EC68C(__int64 a1, unsigned int a2, WPARAM a3, LPARAM a4)
{
  WPARAM v5; // r13
  unsigned __int64 result; // rax
  HWND v9; // rcx
  UINT v10; // edx
  __int64 v11; // rcx
  int v12; // ebx
  HWND v13; // r10
  int v14; // edi
  int v15; // r9d
  int v16; // ebx
  int SystemMetrics; // eax
  int v18; // ecx
  int v19; // eax
  __int64 v20; // rcx
  UINT v21; // ebx
  __int64 v22; // rcx
  HWND v23; // rcx
  int v24; // ebx
  int v25; // edi
  int v26; // r15d
  HWND v27; // rcx
  HWND v28; // r15
  HWND v29; // rcx
  HWND v30; // rcx
  int v31; // eax
  int v32; // ebx
  int v33; // edi
  int v34; // edi
  LONG v35; // ebx
  HWND v36; // rax
  HWND v37; // rcx
  HWND v38; // r9
  int nTrackPos; // ecx
  LPARAM v40; // r9
  HWND v41; // rcx
  UINT v42; // edx
  HWND v43; // rcx
  LONG WindowLongW; // eax
  int v45; // ecx
  LONG nHeight; // [rsp+20h] [rbp-49h]
  int v47; // [rsp+40h] [rbp-29h] BYREF
  int X; // [rsp+44h] [rbp-25h]
  int cy; // [rsp+48h] [rbp-21h] BYREF
  POINT pt; // [rsp+50h] [rbp-19h] BYREF
  tagSCROLLINFO Rect; // [rsp+58h] [rbp-11h] BYREF

  v5 = a3;
  if ( a2 <= 0x2C )
  {
    switch ( a2 )
    {
      case 0x2Cu:
        if ( (unsigned int)USER32_2705(*(_QWORD *)(a1 + 1288)) )
        {
          v20 = *(_QWORD *)(a1 + 1280);
          pt.x = 18;
          sub_18006D4E0(v20, (int *)&pt, 0LL);
          *(_DWORD *)(a4 + 16) = pt.x;
          return 0LL;
        }
        break;
      case 2u:
        if ( qword_1806D7880 && qword_1806D7880 == *(HWND *)(a1 + 1280) )
        {
          AcquireSRWLockExclusive(&stru_1806D9898);
          if ( hhk )
          {
            UnhookWindowsHookEx(hhk);
            hhk = 0LL;
          }
          ReleaseSRWLockExclusive(&stru_1806D9898);
          qword_1806D7880 = 0LL;
        }
        sub_1800EE9C8(a1, *(_QWORD *)(a1 + 1128));
        SetWindowLongPtrW(*(HWND *)(a1 + 1280), -21, 0LL);
        v27 = *(HWND *)(a1 + 1288);
        v28 = *(HWND *)(a1 + 1280);
        *(_QWORD *)(a1 + 1280) = 0LL;
        if ( v27 )
        {
          DestroyWindow(v27);
          *(_QWORD *)(a1 + 1288) = 0LL;
        }
        v29 = *(HWND *)(a1 + 1296);
        if ( v29 )
        {
          DestroyWindow(v29);
          *(_QWORD *)(a1 + 1296) = 0LL;
        }
        v30 = *(HWND *)(a1 + 1304);
        if ( v30 )
        {
          DestroyWindow(v30);
          *(_QWORD *)(a1 + 1304) = 0LL;
        }
        sub_1800EAB80((volatile signed __int32 *)a1);
        v10 = 2;
        v9 = v28;
        return DefWindowProcW(v9, v10, v5, a4);
      case 3u:
        GetClientRect(*(HWND *)(a1 + 1280), (LPRECT)&Rect);
        v21 = Rect.nMin - Rect.cbSize;
        v22 = *(_QWORD *)(a1 + 1288);
        cy = Rect.nMax - Rect.fMask;
        X = Rect.nMin - Rect.cbSize;
        sub_1800A7C34(v22, 2u, &v47);
        sub_1800A7C34(*(_QWORD *)(a1 + 1288), 3u, (int *)&pt);
        v23 = *(HWND *)(a1 + 1304);
        if ( (*(_BYTE *)(a1 + 1324) & 1) != 0 )
        {
          v34 = v47;
          X = v21 - v47;
          v35 = pt.x;
          SetWindowPos(v23, 0LL, X, 0, v47, pt.x, 0x10u);
          SetWindowPos(*(HWND *)(a1 + 1296), 0LL, X, v35, v34, cy - v35, 0x10u);
        }
        else
        {
          v24 = v47;
          v25 = cy - pt.x;
          v26 = X - v47;
          SetWindowPos(v23, 0LL, X - v47, cy - pt.x, v47, pt.x, 0x10u);
          SetWindowPos(*(HWND *)(a1 + 1296), 0LL, v26, 0, v24, v25, 0x10u);
        }
        break;
      case 5u:
        v11 = *(_QWORD *)(a1 + 1288);
        X = (unsigned __int16)a4;
        v12 = WORD1(a4);
        pt.x = WORD1(a4);
        sub_1800A7C34(v11, 2u, &v47);
        sub_1800A7C34(*(_QWORD *)(a1 + 1288), 3u, &cy);
        v13 = *(HWND *)(a1 + 1304);
        if ( (*(_BYTE *)(a1 + 1324) & 1) != 0 )
        {
          v32 = cy;
          v33 = X - v47;
          SetWindowPos(v13, 0LL, X - v47, 0, v47, cy, 0x10u);
          SetWindowPos(*(HWND *)(a1 + 1296), 0LL, v33, v32, v47, pt.x - v32, 0x10u);
        }
        else
        {
          v14 = v12 - cy;
          v15 = v12 - cy;
          v16 = X - v47;
          SetWindowPos(v13, 0LL, X - v47, v15, v47, cy, 0x10u);
          SetWindowPos(*(HWND *)(a1 + 1296), 0LL, v16, 0, v47, v14, 0x10u);
        }
        *(_DWORD *)(a1 + 1312) = X + 2 * GetSystemMetrics(5);
        SystemMetrics = GetSystemMetrics(6);
        nHeight = pt.x;
        v18 = pt.x + 2 * SystemMetrics;
        v19 = v47 + 3000;
        *(_DWORD *)(a1 + 1316) = v18;
        MoveWindow(*(HWND *)(a1 + 1288), 0, 0, 10 * v19, nHeight, 1);
        sub_1800EDB18(a1);
        break;
      case 0x15u:
        SendMessageW(*(HWND *)(a1 + 1288), 0x15u, a3, a4);
        break;
      case 0x18u:
        *(_DWORD *)(a1 + 1368) = 0;
        if ( !(_DWORD)a3 )
          sub_1800EE8DC();
        break;
      case 0x1Au:
        SendMessageW(*(HWND *)(a1 + 1288), 0x1Au, a3, a4);
        if ( v5 == 42 )
          sub_1800EE17C(a1);
        break;
      case 0x21u:
        return 3LL;
      case 0x24u:
        sub_1800A7C34(*(_QWORD *)(a1 + 1288), 2u, (int *)&pt);
        sub_1800A7C34(*(_QWORD *)(a1 + 1288), 3u, &cy);
        *(_DWORD *)(a4 + 24) = pt.x;
        *(_DWORD *)(a4 + 28) = cy;
        return 0LL;
      case 0x2Bu:
        sub_1800EC34C(a1, a4);
        break;
    }
LABEL_4:
    v9 = *(HWND *)(a1 + 1280);
    v10 = a2;
    return DefWindowProcW(v9, v10, v5, a4);
  }
  if ( a2 == 78 )
  {
    result = (int)sub_1800ECB8C(a1, a4);
    if ( (_DWORD)result )
      return result;
    goto LABEL_4;
  }
  if ( a2 == 129 )
  {
    sub_1800EBDC0((unsigned int *)a1);
    return *(_QWORD *)(a1 + 1288) != 0LL;
  }
  if ( a2 != 132 )
  {
    if ( a2 == 161 )
    {
      if ( a3 - 13 <= 1 || a3 - 16 <= 1 )
        *(_DWORD *)(a1 + 1368) = 1;
      goto LABEL_4;
    }
    if ( a2 != 277 )
    {
      switch ( a2 )
      {
        case 0x232u:
          *(_DWORD *)(a1 + 1368) = 0;
          *(_DWORD *)(a1 + 1252) |= 4u;
          return 0LL;
        case 0x8190u:
          v36 = *(HWND *)(a4 + 8);
          if ( v36 != *(HWND *)(a1 + 1136) )
          {
            v37 = *(HWND *)(a1 + 1128);
            if ( v36 != v37 && GetWindowRect(v37, (LPRECT)&Rect) && !PtInRect((const RECT *)&Rect, *(POINT *)a4) )
              sub_1800EE0A4(a1);
          }
          return 0LL;
        case 0x8191u:
          if ( *(_QWORD *)(a1 + 1296) )
          {
            v31 = SendMessageW(*(HWND *)(a1 + 1288), 0x1027u, 0LL, 0LL);
            SetScrollPos(*(HWND *)(a1 + 1296), 2, v31, 1);
          }
          return 0LL;
        case 0x8192u:
          DestroyWindow(*(HWND *)(a1 + 1280));
          return 0LL;
      }
      goto LABEL_4;
    }
    v38 = *(HWND *)(a1 + 1296);
    if ( v38 && (unsigned __int16)(a3 - 4) <= 1u )
    {
      Rect.cbSize = 28;
      Rect.fMask = 23;
      if ( !GetScrollInfo(v38, 2, &Rect) )
      {
LABEL_74:
        sub_1800EDB18(a1);
        return 0LL;
      }
      nTrackPos = Rect.nTrackPos;
      if ( Rect.nTrackPos > Rect.nPos )
        nTrackPos = Rect.nPage + Rect.nTrackPos - 1;
      a3 = nTrackPos;
      v40 = 0LL;
      v41 = *(HWND *)(a1 + 1288);
      v42 = 4115;
    }
    else
    {
      v41 = *(HWND *)(a1 + 1288);
      v40 = a4;
      v42 = 277;
    }
    SendMessageW(v41, v42, a3, v40);
    goto LABEL_74;
  }
  v43 = *(HWND *)(a1 + 1304);
  pt.x = (__int16)a4;
  pt.y = SWORD1(a4);
  if ( !v43 )
    goto LABEL_4;
  GetWindowRect(v43, (LPRECT)&Rect);
  if ( !PtInRect((const RECT *)&Rect, pt) )
    goto LABEL_4;
  WindowLongW = GetWindowLongW(*(HWND *)(a1 + 1280), -20);
  v45 = *(_DWORD *)(a1 + 1324) & 1;
  if ( (WindowLongW & 0x400000) != 0 )
    return (-(__int64)(v45 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 16;
  else
    return (-(__int64)(v45 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 17;
}
