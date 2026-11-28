/*
 * XREFs of ?_DrawChevron@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18051D40C
 * Callers:
 *     ?v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z @ 0x18051FD40 (-v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?SHOutlineRect@@YAXPEAUHDC__@@PEBUtagRECT@@K@Z @ 0x1805187F4 (-SHOutlineRect@@YAXPEAUHDC__@@PEBUtagRECT@@K@Z.c)
 */

void __fastcall CMenuToolbarBase::_DrawChevron(CMenuToolbarBase *this, HDC a2, struct tagRECT *a3, int a4, int a5)
{
  tagRECT v5; // xmm0
  int v10; // r8d
  __int64 v11; // rax
  __int64 v12; // r9
  int v13; // r15d
  int h; // esi
  int v15; // r13d
  int v16; // eax
  int v17; // ebp
  int v18; // ebp
  HGDIOBJ v19; // rax
  int v20; // r14d
  int v21; // r15d
  int v22; // eax
  DWORD SysColor; // eax
  COLORREF v24; // eax
  int v25; // ebp
  int v26; // r14d
  int v27; // eax
  int v28; // [rsp+30h] [rbp-268h]
  HGDIOBJ v29; // [rsp+38h] [rbp-260h]
  tagRECT rc; // [rsp+40h] [rbp-258h] BYREF
  WCHAR Buffer[256]; // [rsp+50h] [rbp-248h] BYREF

  v5 = *a3;
  rc = v5;
  v10 = _mm_cvtsi128_si32((__m128i)v5);
  v11 = *((_QWORD *)this + 5);
  rc.right = v5.right - 3;
  rc.left = v10 + 3;
  v12 = *(_QWORD *)(v11 + 280);
  v28 = 4 * ((*(_DWORD *)(v12 + 20) - 4) / 4) + 4;
  v13 = ((v5.right + v10) >> 1) - v28 / 4;
  h = (4 * ((*(_DWORD *)(v12 + 20) - 4) / 4) + 1) >> 2;
  v15 = (v5.top + v5.bottom) / 2 - 2 * h - 1;
  if ( (*((_DWORD *)this + 12) & 0x1000) != 0 )
  {
    memset_0(Buffer, 0, sizeof(Buffer));
    if ( LoadStringW(g_hinst, 0x3066u, Buffer, 256) )
    {
      v16 = SendMessageW(*((HWND *)this + 2), 0x419u, *((int *)this + 15), 0LL);
      v17 = SendMessageW(*((HWND *)this + 2), 0x461u, v16, 0LL);
      v18 = 2 * (unsigned __int16)SendMessageW(*((HWND *)this + 2), 0x456u, 0LL, 0LL) + v17;
    }
    else
    {
      v18 = v13 + v28 + 11;
    }
    v19 = SelectObject(a2, *(HGDIOBJ *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 64LL));
    v29 = v19;
    *((_DWORD *)this + 24) = v18 + v28;
    v20 = -h;
    if ( -h <= h )
    {
      v21 = 2 * h + v15 - h;
      do
      {
        PatBlt(a2, v18, v21, 1, h, 0xF00021u);
        PatBlt(a2, v18 + 2 * h, v21, 1, h, 0xF00021u);
        v22 = v20++ >> 31;
        ++v21;
        v18 = (v22 & 2) + v18 - 1;
      }
      while ( v20 <= h );
LABEL_17:
      v19 = v29;
    }
  }
  else
  {
    if ( a4 && !*((_QWORD *)this + 13) )
    {
      if ( *(_DWORD *)(v12 + 108) )
      {
        SysColor = GetSysColor(29);
        SHFillRectClr(a2, a3, SysColor);
        v24 = GetSysColor(13);
        SHOutlineRect(a2, a3, v24);
      }
      else
      {
        InflateRect(&rc, 0, -3);
        SHFillRectClr(a2, &rc, *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 92LL));
        DrawEdge(a2, &rc, a5 != 0 ? 8 : 4, 0xFu);
        if ( a5 )
        {
          v15 = (v5.top + v5.bottom) / 2 - 2 * h;
          ++v13;
        }
      }
    }
    v19 = SelectObject(a2, *(HGDIOBJ *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 64LL));
    v29 = v19;
    v25 = -h;
    v26 = v15 + 1;
    if ( -h <= h )
    {
      do
      {
        PatBlt(a2, v13, v26, 1, h, 0xF00021u);
        PatBlt(a2, v13, v26 + 2 * h, 1, h, 0xF00021u);
        v27 = v25++ >> 31;
        ++v13;
        v26 = (v27 & 2) + v26 - 1;
      }
      while ( v25 <= h );
      goto LABEL_17;
    }
  }
  SelectObject(a2, v19);
}
