/*
 * XREFs of ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x1800791E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ComputeCornerRegion@CEdgeUiInput@@AEAAJHH_NPEAPEAUHRGN__@@@Z @ 0x180037604 (-_ComputeCornerRegion@CEdgeUiInput@@AEAAJHH_NPEAPEAUHRGN__@@@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180045CDC (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ @ 0x18005F164 (-_IsTopEdge@CEdgeUiInput@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiInput::Position(
        CEdgeUiInput *this,
        const tagRECT *prcLayoutArea,
        EDGEUI_LAYOUT_REASON __formal,
        bool fRTL)
{
  int ptr; // eax
  int v8; // r9d
  int v9; // edx
  tagRECT v10; // xmm0
  int (__fastcall ***v11)(_QWORD, GUID *, HRGN__ **); // rcx
  unsigned int v12; // edx
  tagRECT v13; // xmm0
  HRGN__ *v14; // rcx
  __int64 result; // rax
  int (__fastcall ***v16)(_QWORD, GUID *, HRGN__ **); // rcx
  unsigned int left; // edx
  unsigned int right; // r9d
  IUnknown *ptLastLocation; // rcx
  int (__fastcall ***v20)(_QWORD, GUID *, HRGN__ **); // rcx
  unsigned int v21; // r9d
  unsigned int v22; // edx
  int v23; // edx
  unsigned int v24; // edi
  HRGN__ *v25; // rsi
  int yBottom; // [rsp+20h] [rbp-29h]
  HRGN__ *hrgn; // [rsp+40h] [rbp-9h] BYREF
  unsigned int cxCornerLeg; // [rsp+48h] [rbp-1h] BYREF
  unsigned int cxCornerBody; // [rsp+4Ch] [rbp+3h] BYREF
  unsigned int cyCornerBody; // [rsp+50h] [rbp+7h] BYREF
  unsigned int cyCornerLeg[3]; // [rsp+54h] [rbp+Bh] BYREF
  Geometry::CRect rcActual; // [rsp+60h] [rbp+17h] BYREF
  tagRECT rcCurrent; // [rsp+70h] [rbp+27h] BYREF

  ptr = (int)this->_spMouseInvoker.ptr_;
  rcActual = 0LL;
  switch ( ptr )
  {
    case 0:
    case 1:
    case 6:
      goto $LN156;
    case 2:
      LODWORD(this->_hwnd) = (prcLayoutArea->bottom - prcLayoutArea->top) / 3;
      goto $LN5_2;
    case 3:
      ptLastLocation = (IUnknown *)this[-1]._ptLastLocation;
      hrgn = 0LL;
      if ( IUnknown_QueryService(
             ptLastLocation,
             (const GUID *const)&SID_EdgeUi,
             &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
             (void **)&hrgn) < 0
        || (*(int (__fastcall **)(HRGN__ *, unsigned int *))(*(_QWORD *)hrgn + 80LL))(hrgn, &cxCornerLeg) < 0 )
      {
        goto LABEL_12;
      }
      rcCurrent = *prcLayoutArea;
      if ( cxCornerLeg == 3 )
      {
        rcCurrent.top = rcCurrent.bottom - 1;
      }
      else if ( cxCornerLeg )
      {
        if ( cxCornerLeg == 1 )
        {
          rcCurrent.bottom = rcCurrent.top + 1;
        }
        else if ( cxCornerLeg == 2 )
        {
          rcCurrent.left = rcCurrent.right - 1;
        }
        else
        {
          SetRectEmpty(&rcCurrent);
        }
      }
      else
      {
        rcCurrent.right = rcCurrent.left + 1;
      }
      rcActual = (Geometry::CRect)rcCurrent;
      v13 = rcCurrent;
      goto LABEL_11;
    case 4:
      v16 = (int (__fastcall ***)(_QWORD, GUID *, HRGN__ **))this[-1]._ptLastLocation;
      hrgn = 0LL;
      if ( (**v16)(v16, &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb, &hrgn) >= 0
        && (*(int (__fastcall **)(HRGN__ *, unsigned int *, unsigned int *, unsigned int *, unsigned int *))(*(_QWORD *)hrgn + 24LL))(
             hrgn,
             &cxCornerBody,
             &cyCornerBody,
             &cxCornerLeg,
             cyCornerLeg) >= 0 )
      {
        if ( fRTL )
        {
          right = prcLayoutArea->right;
          left = right - cxCornerBody - cxCornerLeg;
        }
        else
        {
          left = prcLayoutArea->left;
          right = prcLayoutArea->left + cxCornerLeg + cxCornerBody;
        }
        SetRect(&rcActual, left, prcLayoutArea->top, right, cyCornerLeg[0] + prcLayoutArea->top + cyCornerBody);
      }
      goto LABEL_12;
    case 5:
      v20 = (int (__fastcall ***)(_QWORD, GUID *, HRGN__ **))this[-1]._ptLastLocation;
      hrgn = 0LL;
      if ( (**v20)(v20, &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb, &hrgn) >= 0
        && (*(int (__fastcall **)(HRGN__ *, unsigned int *, unsigned int *, unsigned int *, unsigned int *))(*(_QWORD *)hrgn + 24LL))(
             hrgn,
             &cyCornerBody,
             &cxCornerLeg,
             cyCornerLeg,
             &cxCornerBody) >= 0 )
      {
        if ( fRTL )
        {
          v22 = prcLayoutArea->left;
          v21 = prcLayoutArea->left + cyCornerLeg[0] + cyCornerBody;
        }
        else
        {
          v21 = prcLayoutArea->right;
          v22 = v21 - cyCornerBody - cyCornerLeg[0];
        }
        SetRect(&rcActual, v22, prcLayoutArea->top, v21, cxCornerBody + prcLayoutArea->top + cxCornerLeg);
      }
      goto LABEL_12;
    case 7:
      yBottom = prcLayoutArea->bottom;
      if ( fRTL )
      {
        v9 = prcLayoutArea->left;
        v8 = prcLayoutArea->left + 20;
      }
      else
      {
        v8 = prcLayoutArea->right;
        v9 = v8 - 20;
      }
      SetRect(&rcActual, v9, yBottom - 20, v8, yBottom);
      goto $LN156;
    case 8:
$LN5_2:
      SetRectEmpty(&rcActual);
      v10 = *prcLayoutArea;
      v11 = (int (__fastcall ***)(_QWORD, GUID *, HRGN__ **))this[-1]._ptLastLocation;
      hrgn = 0LL;
      rcCurrent = v10;
      rcCurrent.bottom = v10.top + 4;
      if ( (**v11)(v11, &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb, &hrgn) >= 0
        && (*(int (__fastcall **)(HRGN__ *, unsigned int *, unsigned int *, unsigned int *, unsigned int *))(*(_QWORD *)hrgn + 24LL))(
             hrgn,
             &cxCornerBody,
             &cyCornerBody,
             &cxCornerLeg,
             cyCornerLeg) >= 0 )
      {
        v12 = cxCornerLeg + cxCornerBody;
        if ( fRTL )
          rcCurrent.right -= v12;
        else
          rcCurrent.left += v12;
      }
      v13 = rcCurrent;
LABEL_11:
      rcActual = (Geometry::CRect)v13;
LABEL_12:
      v14 = hrgn;
      if ( hrgn )
      {
        hrgn = 0LL;
        (*(void (__fastcall **)(HRGN__ *))(*(_QWORD *)v14 + 16LL))(v14);
      }
$LN156:
      if ( GetWindowRect((HWND)this->_spHint.ptr_, &rcCurrent) && EqualRect(&rcCurrent, &rcActual) )
        return 0LL;
      SetWindowRgn((HWND)this->_spHint.ptr_, 0LL, 0);
      SetWindowPos(
        (HWND)this->_spHint.ptr_,
        0LL,
        rcActual.left,
        rcActual.top,
        rcActual.right - rcActual.left,
        rcActual.bottom - rcActual.top,
        0x14u);
      if ( Geometry::CRect::IsEmpty(&rcActual) || (unsigned int)(LODWORD(this->_spMouseInvoker.ptr_) - 4) > 3 )
      {
        if ( CEdgeUiInput::_IsTopEdge((CEdgeUiInput *)((char *)this - 24)) )
        {
          if ( IsRectEmpty(&rcActual) )
            v23 = 0;
          else
            v23 = 4;
          ShowWindow((HWND)this->_spHint.ptr_, v23);
        }
        return 0LL;
      }
      else
      {
        result = CEdgeUiInput::_ComputeCornerRegion(
                   (CEdgeUiInput *)((char *)this - 24),
                   rcActual.right - rcActual.left,
                   rcActual.bottom - rcActual.top,
                   fRTL,
                   &hrgn);
        v24 = result;
        if ( (int)result >= 0 )
        {
          v25 = hrgn;
          if ( !SetWindowRgn((HWND)this->_spHint.ptr_, hrgn, 0) )
            DeleteObject(v25);
          return v24;
        }
      }
      return result;
    default:
      SetRectEmpty(&rcActual);
      return 2147549183LL;
  }
}
