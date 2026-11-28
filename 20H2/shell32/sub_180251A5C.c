/*
 * XREFs of sub_180251A5C @ 0x180251A5C
 * Callers:
 *     sub_180250C40 @ 0x180250C40 (sub_180250C40.c)
 *     sub_180250DC0 @ 0x180250DC0 (sub_180250DC0.c)
 *     sub_180252A30 @ 0x180252A30 (sub_180252A30.c)
 * Callees:
 *     sub_180034B1C @ 0x180034B1C (sub_180034B1C.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1802512A8 @ 0x1802512A8 (sub_1802512A8.c)
 *     sub_180252598 @ 0x180252598 (sub_180252598.c)
 *     sub_180252B28 @ 0x180252B28 (sub_180252B28.c)
 *     sub_180252DFC @ 0x180252DFC (sub_180252DFC.c)
 *     sub_180253CA0 @ 0x180253CA0 (sub_180253CA0.c)
 */

__int64 __fastcall sub_180251A5C(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // esi
  LONG left; // edx
  LONG top; // r8d
  LONG v7; // ecx
  LONG v8; // ecx
  __int64 v9; // rbx
  HDC v10; // rdx
  HWND v11; // rdx
  HWND v12; // rcx
  _OWORD *v13; // rax
  int *v14; // rcx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  int v23; // eax
  int v25; // [rsp+78h] [rbp-90h] BYREF
  tagRECT pContentRect; // [rsp+498h] [rbp+390h] BYREF
  tagRECT rc; // [rsp+4A8h] [rbp+3A0h] BYREF
  tagRECT pExtentRect; // [rsp+4B8h] [rbp+3B0h] BYREF
  tagRECT pRect; // [rsp+4C8h] [rbp+3C0h] BYREF
  WCHAR pszText[12]; // [rsp+4D8h] [rbp+3D0h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_1806223D0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)&pRect);
  v4 = -2147467259;
  if ( !*(_QWORD *)(a1 + 120) )
    *(_QWORD *)(a1 + 120) = CreateCompatibleDC(*(HDC *)(a1 + 64));
  if ( !*(_QWORD *)(a1 + 176) )
    *(_QWORD *)(a1 + 176) = OpenThemeData(*(HWND *)(a1 + 48), L"DragDrop");
  if ( !*(_QWORD *)(a1 + 120) || !*(_QWORD *)(a1 + 176) )
  {
    *(_QWORD *)(a1 + 104) = *(_QWORD *)(a1 + 80);
LABEL_35:
    v4 = 0;
    goto LABEL_36;
  }
  if ( *(_QWORD *)(a1 + 128)
    || (*(_QWORD *)(a1 + 144) = *(_QWORD *)(a1 + 72),
        sub_180252598(a1),
        sub_180034B1C(*(HDC *)(a1 + 120), (LONG *)(a1 + 144), (void **)(a1 + 136), (HBITMAP *)(a1 + 128)),
        *(_QWORD *)(a1 + 128)) )
  {
    memset(*(void **)(a1 + 136), 0, 4LL * *(_DWORD *)(a1 + 144) * *(_DWORD *)(a1 + 148));
    SelectObject(*(HDC *)(a1 + 120), *(HGDIOBJ *)(a1 + 128));
    left = *(_DWORD *)(a1 + 152);
    top = *(_DWORD *)(a1 + 156);
    v7 = left + *(_DWORD *)(a1 + 72);
    pContentRect.left = left;
    pContentRect.right = v7;
    v8 = top + *(_DWORD *)(a1 + 76);
    pContentRect.top = top;
    pContentRect.bottom = v8;
    if ( *(_DWORD *)(a1 + 184) )
    {
      rc = 0LL;
      if ( (int)sub_180253CA0(a1, &rc) >= 0 )
      {
        OffsetRect(&rc, *(_DWORD *)(a1 + 152), *(_DWORD *)(a1 + 156));
        DrawThemeBackground(*(HTHEME *)(a1 + 176), *(HDC *)(a1 + 120), 7, 0, &rc, 0LL);
        GetThemeBackgroundContentRect(*(HTHEME *)(a1 + 176), *(HDC *)(a1 + 120), 7, 0, &rc, &pContentRect);
      }
      left = pContentRect.left;
      top = pContentRect.top;
    }
    GdiAlphaBlend(
      *(HDC *)(a1 + 120),
      left,
      top,
      pContentRect.right - left,
      pContentRect.bottom - top,
      *(HDC *)(a1 + 64),
      0,
      0,
      *(_DWORD *)(a1 + 72),
      *(_DWORD *)(a1 + 76),
      (BLENDFUNCTION)33488896);
    *(_DWORD *)(a1 + 104) = pContentRect.left + *(_DWORD *)(a1 + 80) - *(_DWORD *)(a1 + 152);
    v9 = 8LL;
    *(_DWORD *)(a1 + 108) = pContentRect.top + *(_DWORD *)(a1 + 84) - *(_DWORD *)(a1 + 156);
    if ( *(_DWORD *)(a1 + 184) )
    {
      if ( *(int *)(a1 + 172) > 1 )
      {
        pszText[0] = 0;
        sub_180056860((char *)pszText, 11LL, (const char *)L"%d");
        if ( GetThemeTextExtent(*(HTHEME *)(a1 + 176), *(HDC *)(a1 + 120), 8, 0, pszText, -1, 0, 0LL, &pExtentRect) >= 0 )
        {
          pRect = 0LL;
          rc.left = (pContentRect.right + pExtentRect.left - pExtentRect.right - pContentRect.left) / 2
                  + pContentRect.left;
          rc.right = pExtentRect.right + rc.left - pExtentRect.left;
          v10 = *(HDC *)(a1 + 120);
          rc.top = (pContentRect.bottom + pExtentRect.top - pExtentRect.bottom - pContentRect.top) / 2
                 + pContentRect.top;
          rc.bottom = pExtentRect.bottom + rc.top - pExtentRect.top;
          if ( GetThemeBackgroundExtent(*(HTHEME *)(a1 + 176), v10, 8, 0, &rc, &pRect) >= 0 )
            DrawThemeBackground(*(HTHEME *)(a1 + 176), *(HDC *)(a1 + 120), 8, 0, &pRect, 0LL);
          DrawThemeText(*(HTHEME *)(a1 + 176), *(HDC *)(a1 + 120), 8, 0, pszText, -1, 0, 0, &rc);
          sub_1802512A8(a1, &rc.left);
        }
      }
    }
    v11 = *(HWND *)(a1 + 24);
    v12 = *(HWND *)(a1 + 40);
    if ( v11 != v12 && !IsChild(v12, v11)
      || !*(_DWORD *)(a1 + 192)
      || *(_DWORD *)(a1 + 168) == 1
      || GetKeyState(18) < 0
      || GetKeyState(16) < 0
      || GetKeyState(17) < 0 )
    {
      if ( !*(_DWORD *)(a1 + 1252) )
        goto LABEL_33;
      v13 = (_OWORD *)(a1 + 208);
      v14 = &v25;
      do
      {
        v15 = v13[1];
        *(_OWORD *)v14 = *v13;
        v16 = v13[2];
        *((_OWORD *)v14 + 1) = v15;
        v17 = v13[3];
        *((_OWORD *)v14 + 2) = v16;
        v18 = v13[4];
        *((_OWORD *)v14 + 3) = v17;
        v19 = v13[5];
        *((_OWORD *)v14 + 4) = v18;
        v20 = v13[6];
        *((_OWORD *)v14 + 5) = v19;
        v21 = v13[7];
        v13 += 8;
        *((_OWORD *)v14 + 6) = v20;
        v14 += 32;
        *((_OWORD *)v14 - 1) = v21;
        --v9;
      }
      while ( v9 );
      v22 = *v13;
      v23 = *((_DWORD *)v13 + 4);
      *(_OWORD *)v14 = v22;
      v14[4] = v23;
      if ( v25 == -1 )
LABEL_33:
        sub_180252DFC(a1);
      else
        sub_180252B28(a1, 128LL);
    }
    goto LABEL_35;
  }
LABEL_36:
  *(_DWORD *)(a1 + 1256) = 0;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180620DD0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)&pRect);
  return v4;
}
