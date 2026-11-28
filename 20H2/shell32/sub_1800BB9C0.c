/*
 * XREFs of sub_1800BB9C0 @ 0x1800BB9C0
 * Callers:
 *     sub_1800BB9B0 @ 0x1800BB9B0 (sub_1800BB9B0.c)
 *     sub_1804E3A30 @ 0x1804E3A30 (sub_1804E3A30.c)
 *     sub_1804E3BA0 @ 0x1804E3BA0 (sub_1804E3BA0.c)
 *     pfnWinEventProc @ 0x1804E3C50 (pfnWinEventProc.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800BB730 @ 0x1800BB730 (sub_1800BB730.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804E3C98 @ 0x1804E3C98 (sub_1804E3C98.c)
 */

__int64 __fastcall sub_1800BB9C0(__int64 a1, char a2)
{
  int *v4; // rax
  signed int v5; // edi
  int v6; // r13d
  bool v7; // r14
  int v8; // esi
  int v10; // esi
  bool v11; // zf
  HWND v12; // rax
  bool v13; // zf
  HWND Window; // rax
  HDWP v15; // r14
  int v16; // esi
  HWND v17; // r8
  HWND hWnd; // [rsp+40h] [rbp-20h] BYREF
  HWND hWndInsertAfter; // [rsp+48h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 32) )
    return (unsigned int)-2147467259;
  v4 = *(int **)(a1 + 16);
  v5 = 0;
  if ( v4 )
    v6 = *v4;
  else
    v6 = 0;
  v7 = 0;
  if ( *(_QWORD *)(a1 + 24) == 1LL )
  {
    v8 = v6 - 1;
    while ( 1 )
    {
      if ( v8 < 0 )
        goto LABEL_7;
      if ( (unsigned int)sub_1800BB730(*(_QWORD *)(a1 + 16), v8, &hWnd) )
      {
        if ( v6 - 1 == v8 )
        {
          v11 = sub_1804E3C98(hWnd) == *(_QWORD *)(a1 + 24);
LABEL_17:
          v7 = !v11;
          goto LABEL_18;
        }
        if ( (unsigned int)sub_1800BB730(*(_QWORD *)(a1 + 16), v8 + 1, &hWndInsertAfter) )
        {
          v12 = (HWND)sub_1804E3C98(hWnd);
          v11 = v12 == hWndInsertAfter;
          goto LABEL_17;
        }
      }
LABEL_18:
      --v8;
      if ( v7 )
        goto LABEL_7;
    }
  }
  v10 = 0;
  while ( v10 < v6 )
  {
    if ( (unsigned int)sub_1800BB730(*(_QWORD *)(a1 + 16), v10, &hWnd) )
    {
      if ( !v10 && (a2 || *(_QWORD *)(a1 + 24)) )
      {
        v13 = GetWindow(hWnd, 3u) == *(HWND *)(a1 + 24);
LABEL_28:
        v7 = !v13;
        goto LABEL_29;
      }
      if ( (unsigned int)sub_1800BB730(*(_QWORD *)(a1 + 16), v10 - 1, &hWndInsertAfter) )
      {
        Window = GetWindow(hWnd, 3u);
        v13 = Window == hWndInsertAfter;
        goto LABEL_28;
      }
    }
LABEL_29:
    ++v10;
    if ( v7 )
      break;
  }
LABEL_7:
  if ( !v7 )
    return (unsigned int)v5;
  v15 = BeginDeferWindowPos(v6);
  if ( !v15 )
    return (unsigned int)sub_180036360();
  v16 = 0;
  while ( 2 )
  {
    if ( v16 < v6 )
    {
      if ( (unsigned int)sub_1800BB730(*(_QWORD *)(a1 + 16), v16, &hWnd) )
      {
        if ( !v16 && (a2 || *(_QWORD *)(a1 + 24)) )
        {
          v17 = *(HWND *)(a1 + 24);
LABEL_42:
          v15 = DeferWindowPos(v15, hWnd, v17, 0, 0, 0, 0, 0x213u);
          if ( !v15 )
            v5 = sub_180036360();
        }
        else if ( (unsigned int)sub_1800BB730(*(_QWORD *)(a1 + 16), v16 - 1, &hWndInsertAfter) )
        {
          v17 = hWndInsertAfter;
          goto LABEL_42;
        }
      }
      ++v16;
      if ( v5 < 0 )
        break;
      continue;
    }
    break;
  }
  if ( v5 >= 0 )
  {
    *(_BYTE *)(a1 + 32) = 1;
    if ( !EndDeferWindowPos(v15) )
      v5 = sub_180036360();
    *(_BYTE *)(a1 + 32) = 0;
  }
  return (unsigned int)v5;
}
