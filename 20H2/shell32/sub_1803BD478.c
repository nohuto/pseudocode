/*
 * XREFs of sub_1803BD478 @ 0x1803BD478
 * Callers:
 *     sub_1803BF5D0 @ 0x1803BF5D0 (sub_1803BF5D0.c)
 * Callees:
 *     sub_1800A41B8 @ 0x1800A41B8 (sub_1800A41B8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803BCB3C @ 0x1803BCB3C (sub_1803BCB3C.c)
 *     sub_1803BD088 @ 0x1803BD088 (sub_1803BD088.c)
 *     sub_1803BE0D8 @ 0x1803BE0D8 (sub_1803BE0D8.c)
 *     sub_1803BE284 @ 0x1803BE284 (sub_1803BE284.c)
 *     sub_1803BEB34 @ 0x1803BEB34 (sub_1803BEB34.c)
 */

__int64 __fastcall sub_1803BD478(__int64 a1, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // r14
  UINT v9; // edx
  void *v11; // rcx
  HWND v12; // rcx
  HDC v13; // r12
  void *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  DWORD SysColor; // eax
  int SystemMetrics; // edi
  __int64 v21; // rcx
  RECT qrc; // [rsp+40h] [rbp-A1h] BYREF
  SIZE psz; // [rsp+50h] [rbp-91h] BYREF
  tagRECT rect; // [rsp+60h] [rbp-81h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp-71h] BYREF
  RECT pRect; // [rsp+80h] [rbp-61h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+90h] [rbp-51h] BYREF

  v5 = 0LL;
  switch ( a3 )
  {
    case 1u:
      return sub_1803BE284();
    case 2u:
      sub_1800A41B8(*(_QWORD *)(a1 + 56), (__int64)sub_1803BF540, 1LL);
      v21 = *(_QWORD *)(a1 + 264);
      if ( v21 )
      {
        sub_1803BD088(v21);
        *(_QWORD *)(a1 + 264) = 0LL;
      }
      sub_1803BCB3C(a1);
      SetWindowLongPtrW(a2, 0, 0LL);
      return v5;
    case 6u:
      if ( (_WORD)a4 || *(_DWORD *)(a1 + 200) )
        return v5;
      *(_DWORD *)(a1 + 200) = 1;
      v12 = *(HWND *)(a1 + 48);
LABEL_23:
      DestroyWindow(v12);
      return v5;
    case 0x14u:
      v13 = BeginPaint(a2, &Paint);
      GetClientRect(a2, &Rect);
      if ( GetClipBox(v13, &rect) == 1 )
        rect = Rect;
      pRect = Rect;
      Rect.left = _mm_cvtsi128_si32((__m128i)Rect) + dword_1806D5B48 + qword_1806D5B50;
      qrc = Rect;
      pRect.right = Rect.left;
      qrc.right -= GetSystemMetrics(45);
      qrc.left += GetSystemMetrics(45);
      v14 = *(void **)(a1 + 192);
      if ( v14 )
      {
        DrawThemeBackground(v14, v13, 13, 0, &pRect, &rect);
        DrawThemeBackground(*(HTHEME *)(a1 + 192), v13, 9, 0, &Rect, &rect);
        if ( GetThemePartSize(*(HTHEME *)(a1 + 192), v13, 15, 0, 0LL, TS_TRUE, &psz) >= 0 )
        {
          v15 = *(void **)(a1 + 192);
          qrc.top = ((unsigned int)(*(_DWORD *)(a1 + 228) + *(_DWORD *)(a1 + 224)) >> 1) - psz.cy / 2 - 1;
          qrc.bottom = psz.cy + qrc.top;
          DrawThemeBackground(v15, v13, 15, 0, &qrc, &rect);
          v16 = *(void **)(a1 + 192);
          qrc.top = ((unsigned int)(*(_DWORD *)(a1 + 228) + *(_DWORD *)(a1 + 232)) >> 1) - psz.cy / 2 - 1;
          qrc.bottom = psz.cy + qrc.top;
          DrawThemeBackground(v16, v13, 15, 0, &qrc, &rect);
          v17 = *(void **)(a1 + 192);
          qrc.top = ((unsigned int)(*(_DWORD *)(a1 + 232) + *(_DWORD *)(a1 + 236)) >> 1) - psz.cy / 2 - 1;
          qrc.bottom = psz.cy + qrc.top;
          DrawThemeBackground(v17, v13, 15, 0, &qrc, &rect);
          qrc.top = ((unsigned int)(*(_DWORD *)(a1 + 236) + *(_DWORD *)(a1 + 240)) >> 1) - psz.cy / 2 - 1;
          v18 = *(void **)(a1 + 192);
          qrc.bottom = qrc.top + psz.cy;
          DrawThemeBackground(v18, v13, 15, 0, &qrc, &rect);
        }
      }
      else
      {
        SysColor = GetSysColor(4);
        api_ms_win_shlwapi_ie_l1_1_0_197(v13, &rect, SysColor);
        SystemMetrics = GetSystemMetrics(46);
        qrc.top = ((unsigned int)(*(_DWORD *)(a1 + 228) + *(_DWORD *)(a1 + 224)) >> 1) - SystemMetrics / 2 - 1;
        qrc.bottom = SystemMetrics + qrc.top;
        DrawEdge(v13, &qrc, 6u, 2u);
        qrc.top = ((unsigned int)(*(_DWORD *)(a1 + 228) + *(_DWORD *)(a1 + 232)) >> 1) - SystemMetrics / 2 - 1;
        qrc.bottom = SystemMetrics + qrc.top;
        DrawEdge(v13, &qrc, 6u, 2u);
        qrc.top = ((unsigned int)(*(_DWORD *)(a1 + 232) + *(_DWORD *)(a1 + 236)) >> 1) - SystemMetrics / 2 - 1;
        qrc.bottom = SystemMetrics + qrc.top;
        DrawEdge(v13, &qrc, 6u, 2u);
        qrc.top = ((unsigned int)(*(_DWORD *)(a1 + 236) + *(_DWORD *)(a1 + 240)) >> 1) - SystemMetrics / 2 - 1;
        qrc.bottom = SystemMetrics + qrc.top;
        DrawEdge(v13, &qrc, 6u, 2u);
      }
      EndPaint(a2, &Paint);
      return v5;
    case 0x4Eu:
      return sub_1803BEB34(a1, lParam);
    case 0x100u:
      if ( !*(_DWORD *)(a1 + 256) )
      {
        SendMessageW(*(HWND *)(a1 + 48), 0x127u, 0x30002uLL, 0LL);
        *(_DWORD *)(a1 + 256) = 1;
      }
      if ( a4 != 13 && a4 != 27 )
      {
        v9 = 256;
        return DefWindowProcW(a2, v9, a4, lParam);
      }
      v12 = *(HWND *)(a1 + 48);
      *(_DWORD *)(a1 + 200) = 1;
      goto LABEL_23;
    case 0x111u:
      return sub_1803BE0D8(a1, a4);
  }
  if ( a3 != 794 )
  {
    v9 = a3;
    return DefWindowProcW(a2, v9, a4, lParam);
  }
  v11 = *(void **)(a1 + 192);
  if ( v11 )
  {
    CloseThemeData(v11);
    *(_QWORD *)(a1 + 192) = 0LL;
  }
  if ( a4 )
    *(_QWORD *)(a1 + 192) = OpenThemeData(*(HWND *)(a1 + 48), L"Menu");
  InvalidateRect(a2, 0LL, 1);
  return v5;
}
