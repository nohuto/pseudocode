/*
 * XREFs of ?_SkewThumbnail@CFolderThumbnail@@AEAAJIPEAUIShellItem@@PEAUHDC__@@UtagSIZE@@@Z @ 0x18045F5CC
 * Callers:
 *     ?CombineThumbnails@CFolderThumbnail@@AEAAJAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x18045D4D8 (-CombineThumbnails@CFolderThumbnail@@AEAAJAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@U.c)
 * Callees:
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x180084330 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1801F3C18 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ?MakeOpaque@DIBSectionUtil@@SAXIIPEAUtagRGBQUAD@@@Z @ 0x18045DFD0 (-MakeOpaque@DIBSectionUtil@@SAXIIPEAUtagRGBQUAD@@@Z.c)
 */

__int64 __fastcall CFolderThumbnail::_SkewThumbnail(
        CFolderThumbnail *this,
        int a2,
        struct IShellItem *a3,
        HDC a4,
        struct tagSIZE a5)
{
  __int64 v5; // rcx
  unsigned int v8; // esi
  HDC CompatibleDC; // rax
  HDC v10; // rbx
  HPEN Pen; // r12
  HGDIOBJ v12; // rax
  int v13; // esi
  int v14; // r9d
  HBRUSH SolidBrush; // r13
  HDC v16; // rax
  HDC hdcSrc; // rdi
  HGDIOBJ v18; // r13
  int v19; // r12d
  int v20; // r8d
  HINSTANCE v21; // rax
  HBITMAP BitmapW; // rax
  HBITMAP v23; // rsi
  HGDIOBJ v24; // r12
  HGDIOBJ v27; // [rsp+68h] [rbp-69h]
  HGDIOBJ v29; // [rsp+78h] [rbp-59h]
  HANDLE h; // [rsp+80h] [rbp-51h] BYREF
  struct tagRGBQUAD *v31; // [rsp+88h] [rbp-49h] BYREF
  int width[2]; // [rsp+90h] [rbp-41h] BYREF
  HGDIOBJ ho; // [rsp+98h] [rbp-39h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-31h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-29h] BYREF
  RECT rc; // [rsp+B0h] [rbp-21h] BYREF
  _BYTE pv[4]; // [rsp+C0h] [rbp-11h] BYREF
  int wDest; // [rsp+C4h] [rbp-Dh]
  int hDest; // [rsp+C8h] [rbp-9h]
  _BYTE Point[24]; // [rsp+E0h] [rbp+Fh] BYREF

  v5 = 0LL;
  *(struct tagSIZE *)width = a5;
  v35 = 0LL;
  v8 = -2147467259;
  if ( a3 )
  {
    ((void (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
      a3,
      &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
      &v35);
    v5 = v35;
  }
  v34 = 0LL;
  ho = (HGDIOBJ)0xFE000000FELL;
  if ( v5
    && (*(int (__fastcall **)(__int64, HGDIOBJ, __int64, __int64 *))(*(_QWORD *)v5 + 32LL))(v5, ho, 32LL, &v34) >= 0
    && (*(int (__fastcall **)(__int64, HANDLE *))(*(_QWORD *)v34 + 24LL))(v34, &h) >= 0
    && GetObjectW(h, 32, pv) )
  {
    ho = 0LL;
    if ( (int)Create32BitHBITMAP(a4, (const struct tagSIZE *)width, (void **)&v31, (HBITMAP *)&ho) >= 0 )
    {
      CompatibleDC = CreateCompatibleDC(a4);
      v10 = CompatibleDC;
      if ( CompatibleDC )
      {
        v29 = SelectObject(CompatibleDC, ho);
        Pen = CreatePen(0, 2, 0xB7B7B7u);
        v12 = SelectObject(v10, Pen);
        v13 = width[0];
        v27 = v12;
        v14 = width[0];
        if ( a2 )
          v14 = width[0] - 1;
        Rectangle(v10, 0, 0, v14, width[1]);
        SolidBrush = CreateSolidBrush(0xF7F7F7u);
        rc.left = 1;
        rc.top = 1;
        rc.right = v13 - ((a2 != 0) + 2);
        rc.bottom = width[1] - 1;
        FillRect(v10, &rc, SolidBrush);
        DIBSectionUtil::MakeOpaque(v13, width[1], v31);
        SelectObject(v10, v27);
        if ( Pen )
          DeleteObject(Pen);
        if ( SolidBrush )
          DeleteObject(SolidBrush);
        v16 = CreateCompatibleDC(a4);
        hdcSrc = v16;
        if ( v16 )
        {
          v18 = SelectObject(v16, h);
          v19 = (254 - wDest) / 2;
          if ( v19 < 1 )
            v19 = 1;
          v20 = (254 - hDest) / 2;
          if ( v20 < 1 )
            v20 = 1;
          GdiAlphaBlend(
            v10,
            v19,
            v20,
            wDest - ((a2 != 0) + 1),
            hDest,
            hdcSrc,
            0,
            0,
            wDest - 1,
            hDest,
            (BLENDFUNCTION)33488896);
          SelectObject(hdcSrc, v18);
          *(_DWORD *)&Point[16] = 76;
          *(_DWORD *)&Point[20] = 216;
          *(__m128i *)Point = _mm_load_si128((const __m128i *)&_xmm);
          if ( a2 == 1 )
          {
            *(__m128i *)&Point[8] = _mm_load_si128((const __m128i *)&_xmm);
            *(_DWORD *)Point = 60;
          }
          PlgBlt(a4, (const POINT *)Point, v10, 0, 0, v13, width[1], 0LL, 0, 0);
          if ( a2 == 1 )
          {
            *(_QWORD *)width = 0LL;
            v21 = Shell32Instance::get((HINSTANCE *)width);
            BitmapW = LoadBitmapW(v21, (LPCWSTR)0x137);
            v23 = BitmapW;
            if ( BitmapW )
            {
              if ( GetObjectW(BitmapW, 32, pv) )
              {
                v24 = SelectObject(hdcSrc, v23);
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
                SelectObject(hdcSrc, v24);
              }
              DeleteObject(v23);
            }
            if ( *(_QWORD *)width )
              FreeLibrary(*(HMODULE *)width);
          }
        }
        SelectObject(v10, v29);
        v8 = 0;
        if ( hdcSrc )
          DeleteDC(hdcSrc);
        DeleteDC(v10);
      }
    }
    if ( ho )
      DeleteObject(ho);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v34);
  if ( v35 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  return v8;
}
