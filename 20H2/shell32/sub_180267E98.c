/*
 * XREFs of sub_180267E98 @ 0x180267E98
 * Callers:
 *     SHDefExtractIconW @ 0x180037C60 (SHDefExtractIconW.c)
 * Callees:
 *     sub_180033C5C @ 0x180033C5C (sub_180033C5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180267C68 @ 0x180267C68 (sub_180267C68.c)
 *     sub_18055ACF8 @ 0x18055ACF8 (sub_18055ACF8.c)
 *     sub_18055AD80 @ 0x18055AD80 (sub_18055AD80.c)
 */

HICON __fastcall sub_180267E98(__int64 a1, HICON a2, signed int a3, signed int a4)
{
  HICON v6; // rsi
  HDC DC; // rax
  HDC v8; // r12
  HBITMAP CompatibleBitmap; // rax
  HBITMAP v10; // rdi
  HBITMAP v11; // rbx
  HDC CompatibleDC; // rax
  HDC v13; // r14
  int v14; // ebx
  unsigned int v15; // ebx
  HICON v16; // r9
  unsigned int v17; // esi
  __int64 v18; // r11
  unsigned int v19; // r10d
  unsigned int v20; // r9d
  unsigned int v21; // edx
  __int64 v22; // rax
  HDC v23; // rbx
  HBITMAP v24; // rax
  HGDIOBJ v25; // rax
  void *v26; // rsi
  int cyWidth; // [rsp+50h] [rbp-B0h]
  int cyWidtha; // [rsp+50h] [rbp-B0h]
  int cxWidth; // [rsp+54h] [rbp-ACh]
  int hdc; // [rsp+58h] [rbp-A8h]
  HDC hdca; // [rsp+58h] [rbp-A8h]
  HBITMAP v33; // [rsp+60h] [rbp-A0h]
  int v34; // [rsp+60h] [rbp-A0h]
  HBITMAP ho; // [rsp+70h] [rbp-90h]
  HGDIOBJ h; // [rsp+78h] [rbp-88h]
  HBITMAP Bitmap; // [rsp+80h] [rbp-80h]
  void *ppvBits; // [rsp+88h] [rbp-78h] BYREF
  ICONINFO piconinfo; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v41[4]; // [rsp+B0h] [rbp-50h] BYREF
  BITMAPINFO pbmi; // [rsp+C0h] [rbp-40h] BYREF
  BITMAPINFO v43; // [rsp+F0h] [rbp-10h] BYREF

  hdc = a1;
  v6 = a2;
  if ( !a2
    || (*(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 256LL))(a1, (unsigned int)a3, (unsigned int)a4) < 0 )
  {
    return 0LL;
  }
  DC = GetDC(0LL);
  v8 = DC;
  if ( DC )
  {
    ppvBits = 0LL;
    if ( GetDeviceCaps(DC, 12) < 24 )
    {
      cyWidth = 0;
      CompatibleBitmap = CreateCompatibleBitmap(v8, a3, a4);
    }
    else
    {
      pbmi.bmiHeader.biWidth = a3;
      pbmi.bmiHeader.biHeight = a4;
      *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
      cyWidth = 1;
      memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
      pbmi.bmiHeader.biSize = 40;
      CompatibleBitmap = CreateDIBSection(v8, &pbmi, 0, &ppvBits, 0LL, 0);
    }
    v33 = CompatibleBitmap;
    v10 = CompatibleBitmap;
    if ( CompatibleBitmap )
    {
      Bitmap = CreateBitmap(a3, a4, 1u, 1u, 0LL);
      v11 = Bitmap;
      if ( Bitmap )
      {
        CompatibleDC = CreateCompatibleDC(v8);
        v13 = CompatibleDC;
        if ( CompatibleDC )
        {
          h = SelectObject(CompatibleDC, Bitmap);
          v14 = sub_180033C5C(0);
          sub_18055ACF8(hdc, v14, (_DWORD)v13, 0, 0, 16);
          SelectObject(v13, v10);
          sub_18055AD80(hdc, v14, (_DWORD)v13, 0, 0, 0, 0, 0, -16777216, 0);
          if ( (unsigned int)SHGetCurColorRes() <= 8 )
          {
            hdca = CreateCompatibleDC(v13);
            v23 = hdca;
            if ( hdca )
            {
              v43.bmiHeader.biSize = 40;
              cxWidth = a3 / 2;
              v43.bmiHeader.biWidth = a3 / 2 + 2;
              *(_QWORD *)&v43.bmiHeader.biPlanes = 1572865LL;
              cyWidtha = a4 / 2;
              v43.bmiHeader.biHeight = a4 / 2 + 2;
              memset(&v43.bmiHeader.biSizeImage, 0, 24);
              v24 = CreateDIBSection(v8, &v43, 0, 0LL, 0LL, 0);
              ho = v24;
              if ( v24 )
              {
                v25 = SelectObject(hdca, v24);
                v41[0] = 0;
                v41[1] = 0;
                v26 = v25;
                v41[2] = cxWidth + 3;
                v41[3] = cyWidtha + 3;
                api_ms_win_shlwapi_ie_l1_1_0_197(hdca, v41, 0xFFFFFFLL);
                DrawIconEx(hdca, 1, 1, a2, cxWidth, cyWidtha, 0, 0LL, 3u);
                BitBlt(v13, a3 / 4 - 1, a4 / 4 - 1, cxWidth + 3, cyWidtha + 3, hdca, 0, 0, 0xCC0020u);
                v23 = hdca;
                SelectObject(hdca, v26);
                DeleteObject(ho);
                v10 = v33;
              }
              DeleteDC(v23);
            }
          }
          else
          {
            v34 = a4 / 2;
            v15 = a4 / 4;
            v16 = v6;
            v17 = a3 / 4;
            DrawIconEx(v13, a3 / 4, a4 / 4, v16, a3 / 2, a4 / 2, 0, 0LL, 3u);
            if ( cyWidth )
            {
              if ( sub_180267C68(a3, a4, (__int64)ppvBits) )
              {
                v19 = v15 + v34;
                if ( v15 < v15 + v34 )
                {
                  v20 = v17 + a3 / 2;
                  do
                  {
                    v21 = a3 / 4;
                    if ( v17 < v20 )
                    {
                      do
                      {
                        v22 = v15 * a3 + v21++;
                        *(_BYTE *)(v18 + 4 * v22 + 3) = -1;
                      }
                      while ( v21 < v20 );
                    }
                    ++v15;
                  }
                  while ( v15 < v19 );
                }
              }
            }
          }
          SelectObject(v13, h);
          DeleteDC(v13);
          v11 = Bitmap;
        }
        *(_QWORD *)&piconinfo.xHotspot = 0LL;
        *(&piconinfo.yHotspot + 1) = 0;
        piconinfo.fIcon = 1;
        piconinfo.hbmColor = v10;
        piconinfo.hbmMask = v11;
        v6 = CreateIconIndirect(&piconinfo);
        DeleteObject(v11);
      }
      DeleteObject(v10);
    }
    ReleaseDC(0LL, v8);
  }
  return v6;
}
