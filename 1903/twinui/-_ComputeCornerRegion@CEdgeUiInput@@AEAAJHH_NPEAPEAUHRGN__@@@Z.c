/*
 * XREFs of ?_ComputeCornerRegion@CEdgeUiInput@@AEAAJHH_NPEAPEAUHRGN__@@@Z @ 0x180037604
 * Callers:
 *     ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x1800791E0 (-Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800378E0 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiInput::_ComputeCornerRegion(
        CEdgeUiInput *this,
        unsigned int cxWidth,
        unsigned int cyHeight,
        bool fRTL,
        HRGN__ **phrgn)
{
  int v9; // esi
  unsigned int v10; // r8d
  unsigned int v11; // edx
  unsigned int v12; // r9d
  HRGN RectRgn; // rbx
  HRGN v14; // rax
  HRGN v15; // rdi
  HRGN v16; // rax
  HRGN v17; // r14
  unsigned int v19; // r8d
  unsigned int yBottom; // [rsp+20h] [rbp-60h]
  int yBottoma; // [rsp+20h] [rbp-60h]
  unsigned int cyCornerBody; // [rsp+30h] [rbp-50h] BYREF
  unsigned int cyCornerLeg; // [rsp+34h] [rbp-4Ch] BYREF
  unsigned int cxCornerBody; // [rsp+38h] [rbp-48h] BYREF
  unsigned int cxCornerLeg; // [rsp+3Ch] [rbp-44h] BYREF
  Microsoft::WRL::ComPtr<IEdgeUiInputCallback> spCallback; // [rsp+40h] [rbp-40h] BYREF
  Geometry::CRect rcBody; // [rsp+48h] [rbp-38h] BYREF
  Geometry::CRect rcVert; // [rsp+58h] [rbp-28h] BYREF
  Geometry::CRect rcHorz; // [rsp+68h] [rbp-18h] BYREF

  spCallback.ptr_ = 0LL;
  *phrgn = 0LL;
  rcHorz = 0LL;
  rcVert = 0LL;
  rcBody = 0LL;
  v9 = Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
         &this->_spunkSite,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiInputCallback> >)&spCallback);
  if ( v9 < 0 )
    goto LABEL_19;
  v9 = spCallback.ptr_->GetCornerMetrics(spCallback.ptr_, &cxCornerBody, &cyCornerBody, &cxCornerLeg, &cyCornerLeg);
  if ( v9 < 0 )
    goto LABEL_19;
  switch ( this->_edgeIndex )
  {
    case EDGEIDX_TOUCHCOUNT:
      SetRect(&rcHorz, 0, 0, cxWidth, 1);
      v19 = cyCornerBody;
      yBottoma = cyHeight;
      if ( fRTL )
      {
LABEL_24:
        SetRect(&rcVert, cxWidth - 1, v19, cxWidth, yBottoma);
        v10 = 0;
        yBottom = cyCornerBody;
        goto LABEL_25;
      }
LABEL_21:
      SetRect(&rcVert, 0, v19, 1, yBottoma);
      v10 = 0;
      yBottom = cyCornerBody;
LABEL_22:
      v12 = cxCornerBody;
      v11 = 0;
      goto LABEL_10;
    case EDGEIDX_CORNER_TOPRIGHT:
      SetRect(&rcHorz, 0, 0, cxWidth, 1);
      v19 = cyCornerBody;
      yBottoma = cyHeight;
      if ( !fRTL )
        goto LABEL_24;
      goto LABEL_21;
    case EDGEIDX_CORNER_BOTTOMLEFT:
      SetRect(&rcHorz, 0, cyHeight - 1, cxWidth, cyHeight);
      if ( !fRTL )
      {
        SetRect(&rcVert, 0, 0, 1, cyCornerLeg);
        v10 = cyCornerLeg;
        yBottom = cyHeight;
        goto LABEL_22;
      }
      SetRect(&rcVert, cxWidth - 1, 0, cxWidth, cyCornerLeg);
      v10 = cyCornerLeg;
      yBottom = cyHeight;
LABEL_25:
      v11 = cxCornerLeg;
      goto LABEL_9;
  }
  if ( this->_edgeIndex != EDGEIDX_CORNER_BOTTOMRIGHT )
  {
    SetRectEmpty(&rcHorz);
    SetRectEmpty(&rcVert);
    SetRectEmpty(&rcBody);
    v9 = -2147418113;
    goto LABEL_19;
  }
  SetRectEmpty(&rcHorz);
  SetRectEmpty(&rcVert);
  yBottom = cyHeight;
  v10 = cyHeight - 20;
  if ( !fRTL )
  {
    v11 = cxWidth - 20;
LABEL_9:
    v12 = cxWidth;
    goto LABEL_10;
  }
  v11 = 0;
  v12 = 20;
LABEL_10:
  SetRect(&rcBody, v11, v10, v12, yBottom);
  v9 = -2147024882;
  RectRgn = CreateRectRgn(rcHorz.left, rcHorz.top, rcHorz.right, rcHorz.bottom);
  if ( !RectRgn )
    goto LABEL_31;
  v14 = CreateRectRgn(rcVert.left, rcVert.top, rcVert.right, rcVert.bottom);
  v15 = v14;
  if ( !v14 )
    goto LABEL_31;
  if ( CombineRgn(RectRgn, RectRgn, v14, 2) )
  {
    v16 = CreateRectRgn(rcBody.left, rcBody.top, rcBody.right, rcBody.bottom);
    v17 = v16;
    if ( v16 )
    {
      if ( CombineRgn(RectRgn, RectRgn, v16, 2) )
        v9 = 0;
      DeleteObject(v17);
    }
  }
  DeleteObject(v15);
  if ( v9 >= 0 )
    *phrgn = RectRgn;
  else
LABEL_31:
    DeleteObject(RectRgn);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCallback);
  return (unsigned int)v9;
}
