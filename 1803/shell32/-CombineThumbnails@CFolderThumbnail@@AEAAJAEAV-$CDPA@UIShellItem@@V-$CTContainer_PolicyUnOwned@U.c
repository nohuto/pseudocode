/*
 * XREFs of ?CombineThumbnails@CFolderThumbnail@@AEAAJAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1803EDB9C
 * Callers:
 *     ?Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1803EDF20 (-Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18009A2C0 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1803EE994 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?_SkewThumbnail@CFolderThumbnail@@AEAAJIPEAUIShellItem@@PEAUHDC__@@UtagSIZE@@@Z @ 0x1803EFD20 (-_SkewThumbnail@CFolderThumbnail@@AEAAJIPEAUIShellItem@@PEAUHDC__@@UtagSIZE@@@Z.c)
 */

__int64 __fastcall CFolderThumbnail::CombineThumbnails(__int64 a1, struct _DPA **a2, struct tagSIZE a3, HBITMAP *a4)
{
  HDC CompatibleDC; // rbx
  int v6; // r15d
  int v7; // eax
  HGDIOBJ v8; // rdi
  HGDIOBJ v9; // rax
  void *v10; // r13
  struct tagSIZE v11; // r14
  signed int v12; // r12d
  struct _DPA **v13; // rdi
  struct _DPA *v14; // rcx
  signed int v15; // eax
  struct IShellItem *Ptr; // rax
  CFolderThumbnail *v17; // rcx
  int v18; // eax
  bool v19; // r9
  struct tagSIZE v21; // [rsp+30h] [rbp-40h] BYREF
  struct _DPA **v22; // [rsp+38h] [rbp-38h]
  HBITMAP *v23; // [rsp+40h] [rbp-30h]
  HGDIOBJ h; // [rsp+48h] [rbp-28h] BYREF
  _DWORD v25[2]; // [rsp+50h] [rbp-20h] BYREF
  struct tagSIZE v26; // [rsp+58h] [rbp-18h]

  v23 = a4;
  v22 = a2;
  CompatibleDC = CreateCompatibleDC(0LL);
  if ( CompatibleDC )
  {
    h = 0LL;
    v21.cx = 256;
    v21.cy = 256;
    v7 = Create32BitHBITMAP(CompatibleDC, &v21, 0LL, (HBITMAP *)&h);
    v8 = h;
    v6 = v7;
    if ( v7 >= 0 )
    {
      v9 = SelectObject(CompatibleDC, h);
      v25[0] = 0;
      v25[1] = 0;
      v10 = v9;
      v26 = v21;
      SHFillRectClr(CompatibleDC, v25, 0xFFFFFFFFLL);
      v11 = v21;
      v12 = 0;
      v13 = v22;
      do
      {
        v14 = *v13;
        if ( *v13 )
          v15 = *(_DWORD *)v14;
        else
          v15 = 0;
        if ( v12 >= v15 )
          break;
        Ptr = (struct IShellItem *)g_pfn_DPA_GetPtr(v14, v12);
        v18 = CFolderThumbnail::_SkewThumbnail(v17, v12++, Ptr, CompatibleDC, v11);
        v6 = v18;
      }
      while ( v18 >= 0 );
      SelectObject(CompatibleDC, v10);
      v8 = h;
      if ( v6 >= 0 )
        v6 = ScaleImageWithWIC(0LL, (HBITMAP)h, a3, v19, v23);
    }
    if ( v8 )
      DeleteObject(v8);
    DeleteDC(CompatibleDC);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v6;
}
