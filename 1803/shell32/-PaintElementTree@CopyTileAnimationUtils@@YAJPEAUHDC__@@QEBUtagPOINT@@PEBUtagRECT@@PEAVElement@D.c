/*
 * XREFs of ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z @ 0x1803C3344
 * Callers:
 *     ?CreateBitmapFromElement@CopyTileAnimationUtils@@YAPEAUHBITMAP__@@PEAVElement@DirectUI@@@Z @ 0x1803C2D60 (-CreateBitmapFromElement@CopyTileAnimationUtils@@YAPEAUHBITMAP__@@PEAVElement@DirectUI@@@Z.c)
 *     ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z @ 0x1803C3344 (-PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@D.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18009FCF8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z @ 0x1803C3344 (-PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@D.c)
 *     ?PaintHWNDHostElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@0PEAUHDC__@@@Z @ 0x1803C3564 (-PaintHWNDHostElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@0PEAUHDC__@@@Z.c)
 */

__int64 __fastcall CopyTileAnimationUtils::PaintElementTree(
        CopyTileAnimationUtils *this,
        HDC a2,
        RECT *a3,
        struct tagRECT *a4,
        struct DirectUI::Element *a5)
{
  unsigned int v5; // esi
  DirectUI::Value *Value; // rdi
  const struct tagSIZE *Extent; // rax
  RECT *v8; // rdi
  HDC v9; // r9
  _DWORD *Children; // rax
  _DWORD *v11; // rdi
  unsigned int v12; // esi
  __int64 v13; // rax
  _QWORD *v14; // rbx
  DirectUI::Element *v15; // rbx
  const struct tagPOINT *Location; // rax
  struct DirectUI::Element *v18; // [rsp+28h] [rbp-69h]
  int v19; // [rsp+40h] [rbp-51h]
  int v20; // [rsp+44h] [rbp-4Dh]
  DirectUI::Value *v22; // [rsp+50h] [rbp-41h] BYREF
  HDC v23; // [rsp+58h] [rbp-39h]
  RECT *lprcSrc2; // [rsp+60h] [rbp-31h]
  struct DirectUI::Element *v25; // [rsp+68h] [rbp-29h]
  HDC__ v26; // [rsp+70h] [rbp-21h] BYREF
  int v27; // [rsp+74h] [rbp-1Dh]
  struct DirectUI::Value *v28; // [rsp+78h] [rbp-19h] BYREF
  DirectUI::Value *v29; // [rsp+80h] [rbp-11h] BYREF
  struct DirectUI::Value *v30; // [rsp+88h] [rbp-9h] BYREF
  tagRECT rc; // [rsp+90h] [rbp-1h] BYREF
  tagRECT rcDst; // [rsp+A0h] [rbp+Fh] BYREF

  v5 = 0;
  v25 = this;
  lprcSrc2 = a3;
  v23 = a2;
  if ( DirectUI::Element::GetLayoutPos(a5) != -3 )
  {
    v22 = 0LL;
    Value = DirectUI::Element::GetValue(
              a5,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::VisibleProp,
              1,
              0LL);
    CValuePtr::Release(&v22);
    v22 = Value;
    if ( a5 == (struct DirectUI::Element *)a4
      || DirectUI::Value::GetType(Value) == -1
      || DirectUI::Value::GetBool(Value) )
    {
      v30 = 0LL;
      Extent = DirectUI::Element::GetExtent(a5, &v30);
      SetRect(&rc, *(_DWORD *)v23, *((_DWORD *)v23 + 1), *(_DWORD *)v23 + Extent->cx, *((_DWORD *)v23 + 1) + Extent->cy);
      v8 = lprcSrc2;
      IntersectRect(&rcDst, &rc, lprcSrc2);
      if ( !IsRectEmpty(&rc) && !IsRectEmpty(&rcDst) )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(struct DirectUI::Element *, struct DirectUI::Element *, tagRECT *, RECT *, _QWORD))(*(_QWORD *)a5 + 112LL))(
          a5,
          v25,
          &rc,
          v8,
          0LL);
        v20 = CopyTileAnimationUtils::PaintHWNDHostElement(a5, (struct DirectUI::Element *)a4, v25, v9);
        v5 = v20;
        if ( v20 >= 0 )
        {
          v29 = 0LL;
          Children = (_DWORD *)DirectUI::Element::GetChildren(a5, &v29);
          v11 = Children;
          if ( Children )
          {
            v12 = *Children & 0xFFFFFFF;
            v13 = 0LL;
            v19 = 0;
            do
            {
              if ( (unsigned int)v13 >= v12 )
                break;
              v14 = v11 + 2;
              if ( (*v11 & 0x10000000) != 0 )
                v14 = (_QWORD *)*v14;
              v15 = (DirectUI::Element *)v14[v13];
              v28 = 0LL;
              Location = DirectUI::Element::GetLocation(v15, &v28);
              v26.unused = *(_DWORD *)v23 + Location->x;
              v27 = *((_DWORD *)v23 + 1) + Location->y;
              v20 = CopyTileAnimationUtils::PaintElementTree(
                      v25,
                      &v26,
                      (const struct tagPOINT *const)lprcSrc2,
                      a4,
                      v15,
                      v18);
              CValuePtr::Release(&v28);
              v13 = (unsigned int)++v19;
            }
            while ( v20 >= 0 );
            v5 = v20;
          }
          CValuePtr::Release(&v29);
        }
      }
      CValuePtr::Release(&v30);
    }
    CValuePtr::Release(&v22);
  }
  return v5;
}
