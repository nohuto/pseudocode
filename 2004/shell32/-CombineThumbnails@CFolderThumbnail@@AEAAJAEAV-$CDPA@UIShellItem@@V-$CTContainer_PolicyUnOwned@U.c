/*
 * XREFs of ?CombineThumbnails@CFolderThumbnail@@AEAAJAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1804844D0
 * Callers:
 *     ?Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1804848F0 (-Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18009A99C (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x180485308 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?_SkewThumbnail@CFolderThumbnail@@AEAAJIPEAUIShellItem@@PEAUHDC__@@UtagSIZE@@@Z @ 0x1804867D4 (-_SkewThumbnail@CFolderThumbnail@@AEAAJIPEAUIShellItem@@PEAUHDC__@@UtagSIZE@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFolderThumbnail::CombineThumbnails(__int64 a1, struct _DPA **a2, struct tagSIZE a3, HBITMAP *a4)
{
  HDC CompatibleDC; // rbx
  int v6; // r15d
  HGDIOBJ v7; // rdi
  HGDIOBJ v8; // r13
  signed int v9; // r12d
  struct tagSIZE v10; // r14
  struct _DPA **v11; // rdi
  struct _DPA *v12; // rcx
  signed int v13; // eax
  struct IShellItem *Ptr; // rax
  CFolderThumbnail *v15; // rcx
  bool v16; // r9
  struct tagSIZE v18; // [rsp+30h] [rbp-40h] BYREF
  struct _DPA **v19; // [rsp+38h] [rbp-38h]
  HBITMAP *v20; // [rsp+40h] [rbp-30h]
  HGDIOBJ h; // [rsp+48h] [rbp-28h] BYREF
  _DWORD v22[2]; // [rsp+50h] [rbp-20h] BYREF
  struct tagSIZE v23; // [rsp+58h] [rbp-18h]
  HDC v24; // [rsp+60h] [rbp-10h]

  v20 = a4;
  v19 = a2;
  CompatibleDC = CreateCompatibleDC(0LL);
  v24 = CompatibleDC;
  if ( CompatibleDC )
  {
    v18.cx = 256;
    v18.cy = 256;
    h = 0LL;
    v6 = Create32BitHBITMAP(CompatibleDC, &v18, 0LL, (HBITMAP *)&h);
    v7 = h;
    if ( v6 >= 0 )
    {
      v8 = SelectObject(CompatibleDC, h);
      v22[0] = 0;
      v22[1] = 0;
      v23 = v18;
      SHFillRectClr(CompatibleDC, v22, 0xFFFFFFFFLL);
      v9 = 0;
      v10 = v18;
      v11 = v19;
      do
      {
        v12 = *v11;
        if ( *v11 )
          v13 = *(_DWORD *)v12;
        else
          v13 = 0;
        if ( v9 >= v13 )
          break;
        Ptr = (struct IShellItem *)g_pfn_DPA_GetPtr(v12, v9);
        v6 = CFolderThumbnail::_SkewThumbnail(v15, v9++, Ptr, CompatibleDC, v10);
      }
      while ( v6 >= 0 );
      SelectObject(CompatibleDC, v8);
      v7 = h;
      if ( v6 >= 0 )
        v6 = ScaleImageWithWIC(0LL, (HBITMAP)h, a3, v16, v20);
    }
    if ( v7 )
      DeleteObject(v7);
  }
  else
  {
    v6 = -2147467259;
  }
  if ( CompatibleDC )
    DeleteDC(CompatibleDC);
  return (unsigned int)v6;
}
