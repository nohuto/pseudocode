/*
 * XREFs of ?_ComputeCornerRegion@CEdgeUiInput@@AEAAJHH_NPEAPEAUHRGN__@@@Z @ 0x180038004
 * Callers:
 *     ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x180038A50 (-Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCornerMetrics@CEdgeUiManager@@UEAAJPEAI000@Z @ 0x180036980 (-GetCornerMetrics@CEdgeUiManager@@UEAAJPEAI000@Z.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18007273C (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiInput::_ComputeCornerRegion(
        CEdgeUiInput *this,
        unsigned int cxWidth,
        unsigned int cyHeight,
        bool fRTL,
        HRGN__ **phrgn)
{
  int v9; // esi
  __int64 (__fastcall *GetCornerMetrics)(CEdgeUiManager *, unsigned int *, unsigned int *, unsigned int *, unsigned int *); // rax
  int v11; // eax
  unsigned int v12; // r8d
  unsigned int v13; // edx
  unsigned int v14; // r9d
  HRGN RectRgn; // rbx
  HRGN v16; // rax
  HRGN v17; // rdi
  HRGN v18; // rax
  HRGN v19; // r14
  unsigned int v21; // r8d
  unsigned int pcyCornerLeg; // [rsp+20h] [rbp-60h]
  int pcyCornerLega; // [rsp+20h] [rbp-60h]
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
    goto LABEL_21;
  GetCornerMetrics = (__int64 (__fastcall *)(CEdgeUiManager *, unsigned int *, unsigned int *, unsigned int *, unsigned int *))spCallback.ptr_->GetCornerMetrics;
  v11 = GetCornerMetrics == CEdgeUiManager::GetCornerMetrics
      ? CEdgeUiManager::GetCornerMetrics(
          (CEdgeUiManager *)spCallback.ptr_,
          &cxCornerBody,
          &cyCornerBody,
          &cxCornerLeg,
          &cyCornerLeg)
      : GetCornerMetrics((CEdgeUiManager *)spCallback.ptr_, &cxCornerBody, &cyCornerBody, &cxCornerLeg, &cyCornerLeg);
  v9 = v11;
  if ( v11 < 0 )
    goto LABEL_21;
  switch ( this->_edgeIndex )
  {
    case EDGEIDX_TOUCHCOUNT:
      SetRect(&rcHorz, 0, 0, cxWidth, 1);
      v21 = cyCornerBody;
      pcyCornerLega = cyHeight;
      if ( fRTL )
      {
LABEL_26:
        SetRect(&rcVert, cxWidth - 1, v21, cxWidth, pcyCornerLega);
        v12 = 0;
        pcyCornerLeg = cyCornerBody;
        goto LABEL_27;
      }
LABEL_23:
      SetRect(&rcVert, 0, v21, 1, pcyCornerLega);
      v12 = 0;
      pcyCornerLeg = cyCornerBody;
LABEL_24:
      v14 = cxCornerBody;
      v13 = 0;
      goto LABEL_12;
    case EDGEIDX_CORNER_TOPRIGHT:
      SetRect(&rcHorz, 0, 0, cxWidth, 1);
      v21 = cyCornerBody;
      pcyCornerLega = cyHeight;
      if ( !fRTL )
        goto LABEL_26;
      goto LABEL_23;
    case EDGEIDX_CORNER_BOTTOMLEFT:
      SetRect(&rcHorz, 0, cyHeight - 1, cxWidth, cyHeight);
      if ( !fRTL )
      {
        SetRect(&rcVert, 0, 0, 1, cyCornerLeg);
        v12 = cyCornerLeg;
        pcyCornerLeg = cyHeight;
        goto LABEL_24;
      }
      SetRect(&rcVert, cxWidth - 1, 0, cxWidth, cyCornerLeg);
      v12 = cyCornerLeg;
      pcyCornerLeg = cyHeight;
LABEL_27:
      v13 = cxCornerLeg;
      goto LABEL_11;
  }
  if ( this->_edgeIndex != EDGEIDX_CORNER_BOTTOMRIGHT )
  {
    SetRectEmpty(&rcHorz);
    SetRectEmpty(&rcVert);
    SetRectEmpty(&rcBody);
    v9 = -2147418113;
    goto LABEL_21;
  }
  SetRectEmpty(&rcHorz);
  SetRectEmpty(&rcVert);
  pcyCornerLeg = cyHeight;
  v12 = cyHeight - 20;
  if ( !fRTL )
  {
    v13 = cxWidth - 20;
LABEL_11:
    v14 = cxWidth;
    goto LABEL_12;
  }
  v13 = 0;
  v14 = 20;
LABEL_12:
  SetRect(&rcBody, v13, v12, v14, pcyCornerLeg);
  v9 = -2147024882;
  RectRgn = CreateRectRgn(rcHorz.left, rcHorz.top, rcHorz.right, rcHorz.bottom);
  if ( !RectRgn )
    goto LABEL_34;
  v16 = CreateRectRgn(rcVert.left, rcVert.top, rcVert.right, rcVert.bottom);
  v17 = v16;
  if ( !v16 )
    goto LABEL_34;
  if ( CombineRgn(RectRgn, RectRgn, v16, 2) )
  {
    v18 = CreateRectRgn(rcBody.left, rcBody.top, rcBody.right, rcBody.bottom);
    v19 = v18;
    if ( v18 )
    {
      if ( CombineRgn(RectRgn, RectRgn, v18, 2) )
        v9 = 0;
      DeleteObject(v19);
    }
  }
  DeleteObject(v17);
  if ( v9 >= 0 )
    *phrgn = RectRgn;
  else
LABEL_34:
    DeleteObject(RectRgn);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
  return (unsigned int)v9;
}
