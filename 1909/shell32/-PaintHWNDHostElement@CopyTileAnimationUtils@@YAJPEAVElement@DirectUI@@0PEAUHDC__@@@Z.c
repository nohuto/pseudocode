/*
 * XREFs of ?PaintHWNDHostElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@0PEAUHDC__@@@Z @ 0x18042CF9C
 * Callers:
 *     ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z @ 0x18042CD3C (-PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@D.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18005212C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$IsSubclassOf@VHWNDHost@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18042C48C (--$IsSubclassOf@VHWNDHost@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180534370 (-DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CopyTileAnimationUtils::PaintHWNDHostElement(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        HDC a4)
{
  signed int Error; // edi
  __int64 v8; // r8
  HRGN RectRgn; // rax
  HRGN v10; // rsi
  char v11; // r13
  DWORD Layout; // r12d
  const struct tagSIZE *Extent; // rax
  DWORD v14; // edi
  int v15; // ebx
  int v16; // edi
  HWND v17; // rax
  int top[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+38h] [rbp-28h] BYREF
  __int64 v21; // [rsp+40h] [rbp-20h]
  struct DirectUI::Value *v22; // [rsp+48h] [rbp-18h] BYREF

  Error = 0;
  if ( this && (unsigned int)IsSubclassOf<DirectUI::HWNDHost>((__int64)this) )
  {
    v20 = 0LL;
    v21 = 0LL;
    DUI_GetElementRelativeRect(this, a2, v8, &v20);
    RectRgn = CreateRectRgn(0, 0, 0, 0);
    v10 = RectRgn;
    if ( RectRgn )
    {
      if ( (unsigned int)(GetClipRgn((HDC)a3, RectRgn) + 1) <= 1 )
      {
        DeleteObject(v10);
        v10 = 0LL;
      }
      v11 = 0;
      Layout = GetLayout((HDC)a3);
      top[0] = HIDWORD(v20);
      if ( DirectUI::Element::IsRTL(this) )
      {
        v22 = 0LL;
        Extent = DirectUI::Element::GetExtent(a2, &v22);
        v14 = Layout | 1;
        v15 = *(_QWORD *)Extent - v21;
        CValuePtr::Release(&v22);
      }
      else
      {
        v15 = v20;
        v14 = Layout & 0xFFFFFFFE;
      }
      if ( SetLayout((HDC)a3, v14) != -1 || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        v16 = top[0];
        v11 = 1;
        IntersectClipRect((HDC)a3, v15, top[0], v15 + v21 - v20, top[0] + HIDWORD(v21) - HIDWORD(v20));
        *(_QWORD *)top = 0LL;
        OffsetWindowOrgEx((HDC)a3, -v15, -v16, (LPPOINT)top);
        v17 = (HWND)(*(__int64 (__fastcall **)(CopyTileAnimationUtils *))(*(_QWORD *)this + 360LL))(this);
        if ( SendMessageW(v17, 0x317u, (WPARAM)a3, 30LL) )
        {
          Error = 0;
          SetWindowOrgEx((HDC)a3, top[0], top[1], 0LL);
          ExtSelectClipRgn((HDC)a3, v10, 5);
        }
        else
        {
          Error = -2147467259;
        }
      }
      if ( v10 )
        DeleteObject(v10);
      if ( v11 && SetLayout((HDC)a3, Layout) == -1 )
        return (unsigned int)ResultFromKnownLastError();
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)Error;
}
