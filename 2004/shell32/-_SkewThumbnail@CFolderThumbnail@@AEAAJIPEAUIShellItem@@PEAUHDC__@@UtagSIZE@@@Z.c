/*
 * XREFs of ?_SkewThumbnail@CFolderThumbnail@@AEAAJIPEAUIShellItem@@PEAUHDC__@@UtagSIZE@@@Z @ 0x1804867D4
 * Callers:
 *     ?CombineThumbnails@CFolderThumbnail@@AEAAJAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1804844D0 (-CombineThumbnails@CFolderThumbnail@@AEAAJAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@U.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18009A99C (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x180216DE0 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ?MakeOpaque@DIBSectionUtil@@SAXIIPEAUtagRGBQUAD@@@Z @ 0x180485060 (-MakeOpaque@DIBSectionUtil@@SAXIIPEAUtagRGBQUAD@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CFolderThumbnail::_SkewThumbnail(
        CFolderThumbnail *this,
        int a2,
        struct IShellItem *a3,
        HDC a4,
        struct tagSIZE a5)
{
  unsigned int v7; // esi
  __int64 v8; // rcx
  HDC CompatibleDC; // rax
  HDC v10; // rbx
  HPEN Pen; // r12
  int v12; // esi
  int v13; // r9d
  HBRUSH SolidBrush; // r13
  HDC v15; // rax
  HDC hdcSrc; // rdi
  HGDIOBJ v17; // r13
  int v18; // r12d
  int v19; // r8d
  HINSTANCE v20; // rax
  HBITMAP BitmapW; // rax
  HBITMAP v22; // rsi
  HGDIOBJ v23; // r12
  HGDIOBJ v26; // [rsp+68h] [rbp-98h]
  HGDIOBJ v28; // [rsp+78h] [rbp-88h]
  HANDLE h; // [rsp+80h] [rbp-80h] BYREF
  struct tagRGBQUAD *v30; // [rsp+88h] [rbp-78h] BYREF
  int width[2]; // [rsp+90h] [rbp-70h] BYREF
  HGDIOBJ ho; // [rsp+98h] [rbp-68h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v34; // [rsp+A8h] [rbp-58h] BYREF
  RECT rc; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE pv[4]; // [rsp+C0h] [rbp-40h] BYREF
  int wDest; // [rsp+C4h] [rbp-3Ch]
  int hDest; // [rsp+C8h] [rbp-38h]
  HDC v39; // [rsp+E0h] [rbp-20h]
  _BYTE Point[24]; // [rsp+E8h] [rbp-18h] BYREF

  *(struct tagSIZE *)width = a5;
  v7 = -2147467259;
  v8 = 0LL;
  v34 = 0LL;
  if ( a3 )
  {
    ((void (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
      a3,
      &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
      &v34);
    v8 = v34;
  }
  v33 = 0LL;
  ho = (HGDIOBJ)0xFE000000FELL;
  if ( v8
    && (*(int (__fastcall **)(__int64, HGDIOBJ, __int64, __int64 *))(*(_QWORD *)v8 + 32LL))(v8, ho, 32LL, &v33) >= 0
    && (*(int (__fastcall **)(__int64, HANDLE *))(*(_QWORD *)v33 + 24LL))(v33, &h) >= 0
    && GetObjectW(h, 32, pv) )
  {
    ho = 0LL;
    if ( (int)Create32BitHBITMAP(a4, (const struct tagSIZE *)width, (void **)&v30, (HBITMAP *)&ho) >= 0 )
    {
      CompatibleDC = CreateCompatibleDC(a4);
      v10 = CompatibleDC;
      v39 = CompatibleDC;
      if ( CompatibleDC )
      {
        v28 = SelectObject(CompatibleDC, ho);
        Pen = CreatePen(0, 2, 0xB7B7B7u);
        v26 = SelectObject(v10, Pen);
        v12 = width[0];
        v13 = width[0];
        if ( a2 )
          v13 = width[0] - 1;
        Rectangle(v10, 0, 0, v13, width[1]);
        SolidBrush = CreateSolidBrush(0xF7F7F7u);
        rc.left = 1;
        rc.top = 1;
        rc.right = v12 - ((a2 != 0) + 2);
        rc.bottom = width[1] - 1;
        FillRect(v10, &rc, SolidBrush);
        DIBSectionUtil::MakeOpaque(v12, width[1], v30);
        SelectObject(v10, v26);
        if ( Pen )
          DeleteObject(Pen);
        if ( SolidBrush )
          DeleteObject(SolidBrush);
        v15 = CreateCompatibleDC(a4);
        hdcSrc = v15;
        if ( v15 )
        {
          v17 = SelectObject(v15, h);
          v18 = (254 - wDest) / 2;
          if ( v18 < 1 )
            v18 = 1;
          v19 = (254 - hDest) / 2;
          if ( v19 < 1 )
            v19 = 1;
          GdiAlphaBlend(
            v10,
            v18,
            v19,
            wDest - ((a2 != 0) + 1),
            hDest,
            hdcSrc,
            0,
            0,
            wDest - 1,
            hDest,
            (BLENDFUNCTION)33488896);
          SelectObject(hdcSrc, v17);
          *(__m128i *)Point = _mm_load_si128((const __m128i *)&_xmm);
          *(_DWORD *)&Point[16] = 76;
          *(_DWORD *)&Point[20] = 216;
          if ( a2 == 1 )
          {
            *(_DWORD *)Point = 60;
            *(__m128i *)&Point[8] = _mm_load_si128((const __m128i *)&_xmm);
          }
          PlgBlt(a4, (const POINT *)Point, v10, 0, 0, v12, width[1], 0LL, 0, 0);
          if ( a2 == 1 )
          {
            *(_QWORD *)width = 0LL;
            v20 = Shell32Instance::get((HINSTANCE *)width);
            BitmapW = LoadBitmapW(v20, (LPCWSTR)0x137);
            v22 = BitmapW;
            if ( BitmapW )
            {
              if ( GetObjectW(BitmapW, 32, pv) )
              {
                v23 = SelectObject(hdcSrc, v22);
                GdiAlphaBlend(
                  a4,
                  *(int *)&Point[8],
                  *(int *)&Point[12],
                  wDest,
                  *(_DWORD *)&Point[20] - *(_DWORD *)&Point[4],
                  hdcSrc,
                  0,
                  0,
                  wDest,
                  hDest,
                  (BLENDFUNCTION)33488896);
                SelectObject(hdcSrc, v23);
              }
              DeleteObject(v22);
            }
            if ( *(_QWORD *)width )
              FreeLibrary(*(HMODULE *)width);
          }
        }
        SelectObject(v10, v28);
        v7 = 0;
        if ( hdcSrc )
          DeleteDC(hdcSrc);
      }
      if ( v10 )
        DeleteDC(v10);
    }
    if ( ho )
      DeleteObject(ho);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v33);
  if ( v34 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  return v7;
}
