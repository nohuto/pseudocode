/*
 * XREFs of ?_ComputeCornerRegion@CEdgeUiInput@@AEAAJHH_NPEAPEAUHRGN__@@@Z @ 0x180184A7C
 * Callers:
 *     ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x180027BF0 (-Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x180095948 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 */

__int64 __fastcall CEdgeUiInput::_ComputeCornerRegion(CEdgeUiInput *this, int a2, int a3, char a4, HRGN *a5)
{
  int v9; // esi
  int v10; // r8d
  int v11; // edx
  int v12; // r9d
  int v13; // r8d
  HRGN RectRgn; // rbx
  HRGN v15; // rax
  HRGN v16; // rdi
  HRGN v17; // rax
  HRGN v18; // r14
  int yBottom; // [rsp+20h] [rbp-60h]
  int yBottoma; // [rsp+20h] [rbp-60h]
  int yTop; // [rsp+30h] [rbp-50h] BYREF
  int v23; // [rsp+34h] [rbp-4Ch] BYREF
  int v24; // [rsp+38h] [rbp-48h] BYREF
  int xLeft; // [rsp+3Ch] [rbp-44h] BYREF
  __int64 v26; // [rsp+40h] [rbp-40h] BYREF
  tagRECT v27; // [rsp+48h] [rbp-38h] BYREF
  tagRECT v28; // [rsp+58h] [rbp-28h] BYREF
  tagRECT rc; // [rsp+68h] [rbp-18h] BYREF

  v26 = 0LL;
  *a5 = 0LL;
  rc = 0LL;
  v28 = 0LL;
  v27 = 0LL;
  v9 = Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((_QWORD *)this + 2, &v26);
  if ( v9 < 0 )
    goto LABEL_31;
  v9 = (*(__int64 (__fastcall **)(__int64, int *, int *, int *, int *))(*(_QWORD *)v26 + 24LL))(
         v26,
         &v24,
         &yTop,
         &xLeft,
         &v23);
  if ( v9 < 0 )
    goto LABEL_31;
  if ( *((_DWORD *)this + 32) == 4 )
  {
    SetRect(&rc, 0, 0, a2, 1);
    v13 = yTop;
    yBottoma = a3;
    if ( !a4 )
      goto LABEL_16;
    goto LABEL_18;
  }
  if ( *((_DWORD *)this + 32) == 5 )
  {
    SetRect(&rc, 0, 0, a2, 1);
    v13 = yTop;
    yBottoma = a3;
    if ( a4 )
    {
LABEL_16:
      SetRect(&v28, 0, v13, 1, yBottoma);
      v10 = 0;
      yBottom = yTop;
      goto LABEL_13;
    }
LABEL_18:
    SetRect(&v28, a2 - 1, v13, a2, yBottoma);
    v10 = 0;
    yBottom = yTop;
    goto LABEL_19;
  }
  if ( *((_DWORD *)this + 32) != 6 )
  {
    if ( *((_DWORD *)this + 32) != 7 )
    {
      SetRectEmpty(&rc);
      SetRectEmpty(&v28);
      SetRectEmpty(&v27);
      v9 = -2147418113;
      goto LABEL_31;
    }
    SetRectEmpty(&rc);
    SetRectEmpty(&v28);
    yBottom = a3;
    v10 = a3 - 20;
    if ( a4 )
    {
      v11 = 0;
      v12 = 20;
      goto LABEL_21;
    }
    v11 = a2 - 20;
    goto LABEL_20;
  }
  SetRect(&rc, 0, a3 - 1, a2, a3);
  if ( !a4 )
  {
    SetRect(&v28, 0, 0, 1, v23);
    v10 = v23;
    yBottom = a3;
LABEL_13:
    v12 = v24;
    v11 = 0;
    goto LABEL_21;
  }
  SetRect(&v28, a2 - 1, 0, a2, v23);
  v10 = v23;
  yBottom = a3;
LABEL_19:
  v11 = xLeft;
LABEL_20:
  v12 = a2;
LABEL_21:
  SetRect(&v27, v11, v10, v12, yBottom);
  v9 = -2147024882;
  RectRgn = CreateRectRgn(rc.left, rc.top, rc.right, rc.bottom);
  if ( !RectRgn )
    goto LABEL_30;
  v15 = CreateRectRgn(v28.left, v28.top, v28.right, v28.bottom);
  v16 = v15;
  if ( !v15 )
    goto LABEL_30;
  if ( CombineRgn(RectRgn, RectRgn, v15, 2) )
  {
    v17 = CreateRectRgn(v27.left, v27.top, v27.right, v27.bottom);
    v18 = v17;
    if ( v17 )
    {
      if ( CombineRgn(RectRgn, RectRgn, v17, 2) )
        v9 = 0;
      DeleteObject(v18);
    }
  }
  DeleteObject(v16);
  if ( v9 >= 0 )
    *a5 = RectRgn;
  else
LABEL_30:
    DeleteObject(RectRgn);
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  return (unsigned int)v9;
}
