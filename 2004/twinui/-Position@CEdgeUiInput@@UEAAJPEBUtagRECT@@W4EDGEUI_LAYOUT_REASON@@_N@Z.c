/*
 * XREFs of ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x1800305A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ @ 0x180029950 (-_IsTopEdge@CEdgeUiInput@@AEAA_NXZ.c)
 *     ?_ComputeCornerRegion@CEdgeUiInput@@AEAAJHH_NPEAPEAUHRGN__@@@Z @ 0x18008A860 (-_ComputeCornerRegion@CEdgeUiInput@@AEAAJHH_NPEAPEAUHRGN__@@@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180099FF0 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CEdgeUiInput::Position(__int64 a1, tagRECT *a2, __int64 a3, bool a4)
{
  int v4; // eax
  int v8; // r9d
  int v9; // edx
  tagRECT v10; // xmm0
  int (__fastcall ***v11)(_QWORD, GUID *, void **); // rcx
  int v12; // edx
  tagRECT v13; // xmm0
  void *v14; // rcx
  int result; // eax
  int (__fastcall ***v16)(_QWORD, GUID *, void **); // rcx
  int left; // edx
  int right; // r9d
  IUnknown *v19; // rcx
  int (__fastcall ***v20)(_QWORD, GUID *, void **); // rcx
  int v21; // r9d
  int v22; // edx
  int v23; // edx
  int v24; // edi
  void *v25; // rsi
  int yBottom; // [rsp+20h] [rbp-29h]
  void *ppvOut; // [rsp+40h] [rbp-9h] BYREF
  int v28; // [rsp+48h] [rbp-1h] BYREF
  int v29; // [rsp+4Ch] [rbp+3h] BYREF
  int v30; // [rsp+50h] [rbp+7h] BYREF
  _DWORD v31[3]; // [rsp+54h] [rbp+Bh] BYREF
  tagRECT rc; // [rsp+60h] [rbp+17h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp+27h] BYREF

  v4 = *(_DWORD *)(a1 + 104);
  rc = 0LL;
  switch ( v4 )
  {
    case 0:
    case 1:
    case 6:
      goto LABEL_14;
    case 2:
      *(_DWORD *)(a1 + 136) = (a2->bottom - a2->top) / 3;
      goto LABEL_6;
    case 3:
      v19 = *(IUnknown **)(a1 - 8);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             v19,
             (const GUID *const)&SID_EdgeUi,
             &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
             &ppvOut) < 0
        || (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 80LL))(ppvOut, &v28) < 0 )
      {
        goto LABEL_12;
      }
      Rect = *a2;
      if ( v28 == 3 )
      {
        Rect.top = Rect.bottom - 1;
      }
      else if ( v28 )
      {
        if ( v28 == 1 )
        {
          Rect.bottom = Rect.top + 1;
        }
        else if ( v28 == 2 )
        {
          Rect.left = Rect.right - 1;
        }
        else
        {
          SetRectEmpty(&Rect);
        }
      }
      else
      {
        Rect.right = Rect.left + 1;
      }
      rc = Rect;
      v13 = Rect;
      goto LABEL_11;
    case 4:
      v16 = *(int (__fastcall ****)(_QWORD, GUID *, void **))(a1 - 8);
      ppvOut = 0LL;
      if ( (**v16)(v16, &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb, &ppvOut) >= 0
        && (*(int (__fastcall **)(void *, int *, int *, int *, _DWORD *))(*(_QWORD *)ppvOut + 24LL))(
             ppvOut,
             &v29,
             &v30,
             &v28,
             v31) >= 0 )
      {
        if ( a4 )
        {
          right = a2->right;
          left = right - v29 - v28;
        }
        else
        {
          left = a2->left;
          right = a2->left + v28 + v29;
        }
        SetRect(&rc, left, a2->top, right, v31[0] + a2->top + v30);
      }
      goto LABEL_12;
    case 5:
      v20 = *(int (__fastcall ****)(_QWORD, GUID *, void **))(a1 - 8);
      ppvOut = 0LL;
      if ( (**v20)(v20, &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb, &ppvOut) >= 0
        && (*(int (__fastcall **)(void *, int *, int *, _DWORD *, int *))(*(_QWORD *)ppvOut + 24LL))(
             ppvOut,
             &v30,
             &v28,
             v31,
             &v29) >= 0 )
      {
        if ( a4 )
        {
          v22 = a2->left;
          v21 = a2->left + v31[0] + v30;
        }
        else
        {
          v21 = a2->right;
          v22 = v21 - v30 - v31[0];
        }
        SetRect(&rc, v22, a2->top, v21, v29 + a2->top + v28);
      }
      goto LABEL_12;
    case 7:
      yBottom = a2->bottom;
      if ( a4 )
      {
        v9 = a2->left;
        v8 = a2->left + 20;
      }
      else
      {
        v8 = a2->right;
        v9 = v8 - 20;
      }
      SetRect(&rc, v9, yBottom - 20, v8, yBottom);
      goto LABEL_14;
    case 8:
LABEL_6:
      SetRectEmpty(&rc);
      v10 = *a2;
      v11 = *(int (__fastcall ****)(_QWORD, GUID *, void **))(a1 - 8);
      ppvOut = 0LL;
      Rect = v10;
      Rect.bottom = v10.top + 4;
      if ( (**v11)(v11, &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb, &ppvOut) >= 0
        && (*(int (__fastcall **)(void *, int *, int *, int *, _DWORD *))(*(_QWORD *)ppvOut + 24LL))(
             ppvOut,
             &v29,
             &v30,
             &v28,
             v31) >= 0 )
      {
        v12 = v28 + v29;
        if ( a4 )
          Rect.right -= v12;
        else
          Rect.left += v12;
      }
      v13 = Rect;
LABEL_11:
      rc = v13;
LABEL_12:
      v14 = ppvOut;
      if ( ppvOut )
      {
        ppvOut = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
      }
LABEL_14:
      if ( GetWindowRect(*(HWND *)(a1 + 112), &Rect) && EqualRect(&Rect, &rc) )
        return 0;
      SetWindowRgn(*(HWND *)(a1 + 112), 0LL, 0);
      SetWindowPos(*(HWND *)(a1 + 112), 0LL, rc.left, rc.top, rc.right - rc.left, rc.bottom - rc.top, 0x14u);
      if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&rc) || (unsigned int)(*(_DWORD *)(a1 + 104) - 4) > 3 )
      {
        if ( CEdgeUiInput::_IsTopEdge((CEdgeUiInput *)(a1 - 24)) )
        {
          if ( IsRectEmpty(&rc) )
            v23 = 0;
          else
            v23 = 4;
          ShowWindow(*(HWND *)(a1 + 112), v23);
        }
        return 0;
      }
      else
      {
        result = CEdgeUiInput::_ComputeCornerRegion(
                   (CEdgeUiInput *)(a1 - 24),
                   rc.right - rc.left,
                   rc.bottom - rc.top,
                   a4,
                   (HRGN *)&ppvOut);
        v24 = result;
        if ( result >= 0 )
        {
          v25 = ppvOut;
          if ( !SetWindowRgn(*(HWND *)(a1 + 112), (HRGN)ppvOut, 0) )
            DeleteObject(v25);
          return v24;
        }
      }
      return result;
    default:
      SetRectEmpty(&rc);
      return -2147418113;
  }
}
