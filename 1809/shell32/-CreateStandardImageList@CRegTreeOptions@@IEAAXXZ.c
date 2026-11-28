/*
 * XREFs of ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x18036C380
 * Callers:
 *     ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z @ 0x18036D6F0 (-InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z.c)
 *     ?OnDPIChanged@CRegTreeOptions@@IEAAXXZ @ 0x18036DF8C (-OnDPIChanged@CRegTreeOptions@@IEAAXXZ.c)
 * Callees:
 *     ImageList_Create @ 0x1800A3EBC (ImageList_Create.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     CreateMappedBitmap @ 0x18052DFA8 (CreateMappedBitmap.c)
 *     ImageList_Add @ 0x18052E314 (ImageList_Add.c)
 *     ImageList_AddMasked @ 0x18052E384 (ImageList_AddMasked.c)
 */

void __fastcall CRegTreeOptions::CreateStandardImageList(CRegTreeOptions *this)
{
  LONG WindowLongW; // eax
  HWND v3; // rcx
  int v4; // ebx
  HDC CompatibleDC; // rdi
  HTHEME v6; // rsi
  HBITMAP v7; // r12
  unsigned int v8; // r13d
  __int64 v9; // r15
  HGDIOBJ v10; // rbx
  HBITMAP v11; // rbx
  HDC v12; // rax
  HDC v13; // r15
  HGDIOBJ v14; // rax
  unsigned int v15; // r13d
  __int64 v16; // rbx
  HBITMAP MappedBitmap; // rax
  HGDIOBJ h; // [rsp+68h] [rbp-49h]
  HGDIOBJ v19; // [rsp+70h] [rbp-41h]
  HBITMAP v20; // [rsp+78h] [rbp-39h]
  SIZE psz; // [rsp+80h] [rbp-31h] BYREF
  RECT pRect; // [rsp+88h] [rbp-29h] BYREF
  DTBGOPTS pOptions; // [rsp+98h] [rbp-19h] BYREF
  BITMAPINFO pbmi; // [rsp+B0h] [rbp-1h] BYREF

  WindowLongW = GetWindowLongW(*((HWND *)this + 4), -20);
  v3 = (HWND)*((_QWORD *)this + 4);
  psz.cx = 16;
  v4 = (WindowLongW & 0x400000) != 0 ? 0xA000 : 0;
  psz.cy = 16;
  CompatibleDC = 0LL;
  v6 = OpenThemeData(v3, L"Button");
  if ( v6 )
  {
    CompatibleDC = CreateCompatibleDC(0LL);
    if ( CompatibleDC )
      GetThemePartSize(v6, CompatibleDC, 3, 1, 0LL, TS_DRAW, &psz);
  }
  *((_QWORD *)this + 7) = ImageList_Create(psz.cx, psz.cy, v4 + 33, 5, 4);
  if ( !v6 )
  {
    MappedBitmap = CreateMappedBitmap(g_hinst, 210LL, 0, 0LL, 0);
    v11 = MappedBitmap;
    if ( !MappedBitmap )
      return;
    ImageList_AddMasked(*((HIMAGELIST *)this + 7), MappedBitmap, 0xFF000000);
    goto LABEL_18;
  }
  if ( CompatibleDC )
  {
    memset_0(&pbmi.bmiHeader.biWidth, 0, 0x28uLL);
    pbmi.bmiHeader.biCompression = 0;
    *(SIZE *)&pbmi.bmiHeader.biWidth = psz;
    pbmi.bmiHeader.biSize = 40;
    *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
    v7 = CreateDIBSection(CompatibleDC, &pbmi, 0, 0LL, 0LL, 0);
    if ( v7 )
    {
      v8 = 0;
      pRect.left = 0;
      pRect.top = 0;
      *(SIZE *)&pRect.right = psz;
      v9 = 0LL;
      do
      {
        v10 = SelectObject(CompatibleDC, v7);
        SHFillRectClr(CompatibleDC, &pRect, 0LL);
        DrawThemeBackground(
          v6,
          CompatibleDC,
          *(_DWORD *)((char *)&unk_18060A918 + v9),
          *(_DWORD *)((char *)&unk_18060A908 + v9),
          &pRect,
          0LL);
        SelectObject(CompatibleDC, v10);
        ImageList_Add(*((HIMAGELIST *)this + 7), v7, 0LL);
        ++v8;
        v9 += 4LL;
      }
      while ( v8 < 4 );
      v20 = CreateMappedBitmap(g_hinst, 211LL, 0, 0LL, 0);
      v11 = v20;
      if ( v20 )
      {
        v12 = CreateCompatibleDC(CompatibleDC);
        v13 = v12;
        if ( v12 )
        {
          v19 = SelectObject(v12, v20);
          v14 = SelectObject(CompatibleDC, v7);
          pOptions.dwSize = 24;
          h = v14;
          pOptions.dwFlags = 2;
          *(_QWORD *)&pOptions.rcClip.left = 0LL;
          *(_QWORD *)&pOptions.rcClip.right = 0LL;
          SetStretchBltMode(CompatibleDC, 4);
          v15 = 0;
          v16 = 0LL;
          do
          {
            DrawThemeBackgroundEx(
              v6,
              v13,
              *(_DWORD *)((char *)&unk_18060A918 + v16),
              *(_DWORD *)((char *)&unk_18060A908 + v16),
              &pRect,
              &pOptions);
            SHFillRectClr(CompatibleDC, &pRect, 0LL);
            StretchBlt(CompatibleDC, 0, 0, psz.cx, psz.cy, v13, 0, 0, 16, 16, 0xCC0020u);
            ImageList_AddMasked(*((HIMAGELIST *)this + 7), v7, 0xFF000000);
            ++v15;
            v16 += 4LL;
          }
          while ( v15 < 4 );
          SelectObject(CompatibleDC, h);
          SelectObject(v13, v19);
          DeleteDC(v13);
          v11 = v20;
        }
        else
        {
          ImageList_AddMasked(*((HIMAGELIST *)this + 7), v20, 0xFF000000);
        }
      }
      DeleteObject(v7);
LABEL_18:
      if ( v11 )
        DeleteObject(v11);
    }
  }
  if ( v6 )
  {
    if ( CompatibleDC )
      DeleteDC(CompatibleDC);
    CloseThemeData(v6);
  }
}
