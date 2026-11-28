/*
 * XREFs of ?PaintHWNDHostElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@0PEAUHDC__@@@Z @ 0x180452B3C
 * Callers:
 *     ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z @ 0x1804528A4 (-PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@D.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BB1C0 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$IsSubclassOf@VHWNDHost@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180451FCC (--$IsSubclassOf@VHWNDHost@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x18055EC00 (-DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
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
  DWORD Layout; // r12d
  char v12; // r13
  const struct tagSIZE *Extent; // rax
  int v14; // ebx
  DWORD v15; // edi
  int v16; // edi
  HWND v17; // rax
  int top[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v20; // [rsp+38h] [rbp-28h] BYREF
  struct DirectUI::Value *v21; // [rsp+48h] [rbp-18h] BYREF

  Error = 0;
  if ( this && (unsigned int)IsSubclassOf<DirectUI::HWNDHost>((__int64)this) )
  {
    v20 = 0LL;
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
      Layout = GetLayout((HDC)a3);
      v12 = 0;
      top[0] = DWORD1(v20);
      if ( DirectUI::Element::IsRTL(this) )
      {
        v21 = 0LL;
        Extent = DirectUI::Element::GetExtent(a2, &v21);
        v14 = *(_QWORD *)Extent - DWORD2(v20);
        v15 = Layout | 1;
        CValuePtr::Release(&v21);
      }
      else
      {
        v14 = v20;
        v15 = Layout & 0xFFFFFFFE;
      }
      if ( SetLayout((HDC)a3, v15) != -1 || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        v12 = 1;
        v16 = top[0];
        IntersectClipRect((HDC)a3, v14, top[0], v14 + DWORD2(v20) - v20, top[0] + HIDWORD(v20) - DWORD1(v20));
        *(_QWORD *)top = 0LL;
        OffsetWindowOrgEx((HDC)a3, -v14, -v16, (LPPOINT)top);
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
      if ( v12 && SetLayout((HDC)a3, Layout) == -1 )
        return (unsigned int)ResultFromKnownLastError();
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)Error;
}
