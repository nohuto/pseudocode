/*
 * XREFs of sub_1804E4D10 @ 0x1804E4D10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034B1C @ 0x180034B1C (sub_180034B1C.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804E4D10(__int64 a1, SIZE *a2, BYTE a3)
{
  HDC hdcSrc; // rbp
  int v7; // ebx
  HDC DC; // r14
  void **v9; // rdi
  void *v10; // rcx
  void *v11; // rdx
  HGDIOBJ v12; // r15
  void *v13; // rcx
  HWND v14; // rcx
  BLENDFUNCTION pblend; // [rsp+50h] [rbp-58h] BYREF
  POINT pptSrc; // [rsp+58h] [rbp-50h] BYREF

  hdcSrc = CreateCompatibleDC(0LL);
  if ( hdcSrc || (v7 = sub_180036360(), v7 >= 0) )
  {
    DC = GetDC(*(HWND *)(a1 + 8));
    if ( !DC )
    {
      v7 = sub_180036360();
      if ( v7 < 0 )
        goto LABEL_17;
    }
    v9 = (void **)(a1 + 160);
    v10 = *(void **)(a1 + 160);
    *(_QWORD *)(a1 + 160) = 0LL;
    if ( v10 )
      DeleteObject(v10);
    v7 = sub_180034B1C(DC, (LONG *)a2, 0LL, (HBITMAP *)(a1 + 160));
    if ( v7 >= 0 )
    {
      v11 = *v9;
      *(SIZE *)(a1 + 168) = *a2;
      v7 = 0;
      v12 = SelectObject(hdcSrc, v11);
      if ( !v12 )
      {
        v7 = sub_180036360();
        if ( v7 < 0 )
        {
          v13 = *v9;
          *v9 = 0LL;
          if ( v13 )
            DeleteObject(v13);
          goto LABEL_16;
        }
        v7 = 0;
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, HDC))(**(_QWORD **)(a1 + 24) + 24LL))(
        *(_QWORD *)(a1 + 24),
        *(_QWORD *)(a1 + 8),
        hdcSrc);
      v14 = *(HWND *)(a1 + 8);
      pptSrc = 0LL;
      *(_WORD *)&pblend.BlendOp = 0;
      pblend.SourceConstantAlpha = a3;
      pblend.AlphaFormat = 0;
      if ( !UpdateLayeredWindow(v14, 0LL, 0LL, a2, hdcSrc, &pptSrc, 0, &pblend, 2u) )
        v7 = sub_180036360();
      SelectObject(hdcSrc, v12);
    }
LABEL_16:
    ReleaseDC(*(HWND *)(a1 + 8), DC);
LABEL_17:
    DeleteDC(hdcSrc);
  }
  return (unsigned int)v7;
}
