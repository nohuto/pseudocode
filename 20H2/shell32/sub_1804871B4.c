/*
 * XREFs of sub_1804871B4 @ 0x1804871B4
 * Callers:
 *     sub_180484EB0 @ 0x180484EB0 (sub_180484EB0.c)
 * Callees:
 *     sub_180034B1C @ 0x180034B1C (sub_180034B1C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180217D90 @ 0x180217D90 (sub_180217D90.c)
 *     sub_180485A40 @ 0x180485A40 (sub_180485A40.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1804871B4(
        __int64 a1,
        int a2,
        void (__fastcall ***a3)(_QWORD, const IID *, __int64 *),
        HDC a4,
        __int64 a5)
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
  HMODULE v20; // rax
  HBITMAP BitmapW; // rax
  HBITMAP v22; // rsi
  HGDIOBJ v23; // r12
  HGDIOBJ v26; // [rsp+68h] [rbp-98h]
  HGDIOBJ v28; // [rsp+78h] [rbp-88h]
  HANDLE h; // [rsp+80h] [rbp-80h] BYREF
  __int64 v30; // [rsp+88h] [rbp-78h] BYREF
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

  *(_QWORD *)width = a5;
  v7 = -2147467259;
  v8 = 0LL;
  v34 = 0LL;
  if ( a3 )
  {
    (**a3)(a3, &stru_180605A90, &v34);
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
    if ( (int)sub_180034B1C(a4, width, (void **)&v30, (HBITMAP *)&ho) >= 0 )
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
        sub_180485A40(v12, width[1], v30);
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
          *(__m128i *)Point = _mm_load_si128((const __m128i *)&xmmword_180654F60);
          *(_DWORD *)&Point[16] = 76;
          *(_DWORD *)&Point[20] = 216;
          if ( a2 == 1 )
          {
            *(_DWORD *)Point = 60;
            *(__m128i *)&Point[8] = _mm_load_si128((const __m128i *)&xmmword_180654F90);
          }
          PlgBlt(a4, (const POINT *)Point, v10, 0, 0, v12, width[1], 0LL, 0, 0);
          if ( a2 == 1 )
          {
            *(_QWORD *)width = 0LL;
            v20 = sub_180217D90((HMODULE *)width);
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
  sub_1800E2310(&v33);
  if ( v34 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  return v7;
}
