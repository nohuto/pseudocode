/*
 * XREFs of sub_1802B4400 @ 0x1802B4400
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006A60 @ 0x180006A60 (sub_180006A60.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1801CBCA8 @ 0x1801CBCA8 (sub_1801CBCA8.c)
 *     sub_18023A0C0 @ 0x18023A0C0 (sub_18023A0C0.c)
 *     sub_1802B3A50 @ 0x1802B3A50 (sub_1802B3A50.c)
 *     sub_1802B3AC0 @ 0x1802B3AC0 (sub_1802B3AC0.c)
 *     sub_1802B465C @ 0x1802B465C (sub_1802B465C.c)
 *     sub_1802B4988 @ 0x1802B4988 (sub_1802B4988.c)
 *     sub_1802B4A34 @ 0x1802B4A34 (sub_1802B4A34.c)
 *     sub_1802B4AC8 @ 0x1802B4AC8 (sub_1802B4AC8.c)
 *     sub_1802B4F64 @ 0x1802B4F64 (sub_1802B4F64.c)
 *     sub_1802B509C @ 0x1802B509C (sub_1802B509C.c)
 */

__int64 __fastcall sub_1802B4400(HWND hWnd, int a2, int a3, LONG_PTR a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbx
  int v10; // edi
  int v11; // edi
  int v12; // edi
  int v13; // edi
  int v14; // edi
  int v15; // edi
  HWND DlgItem; // rax
  int DriveNumberW; // eax
  __int64 v18; // rcx
  HWND Parent; // rax
  void *v21; // rbp
  volatile signed __int32 *v22; // rcx
  volatile signed __int32 *v23; // rcx

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  v9 = WindowLongPtrW;
  v10 = a2 - 2;
  if ( !v10 )
  {
    if ( WindowLongPtrW )
    {
      v21 = *(void **)(WindowLongPtrW + 104);
      if ( v21 )
      {
        sub_180006A60(*(_QWORD **)(WindowLongPtrW + 104));
        sub_180111ECC(v21);
      }
      *(_QWORD *)(v9 + 104) = 0LL;
      v22 = *(volatile signed __int32 **)(v9 + 112);
      *(_QWORD *)(v9 + 112) = 0LL;
      if ( v22 )
        sub_1802B3A50(v22);
      v23 = *(volatile signed __int32 **)(v9 + 120);
      *(_QWORD *)(v9 + 120) = 0LL;
      if ( v23 )
        sub_1802B3AC0(v23);
    }
    sub_1801CBCA8(hWnd, 14400, 0LL);
    return 1LL;
  }
  v11 = v10 - 4;
  if ( !v11 )
  {
    if ( (_WORD)a3 && WindowLongPtrW )
    {
      sub_1802B4988(WindowLongPtrW);
      sub_1802B4F64(*(HWND *)(v9 + 128));
    }
    return 0LL;
  }
  v12 = v11 - 37;
  if ( !v12 )
  {
    sub_1802B4A34(WindowLongPtrW, a4);
    return 1LL;
  }
  v13 = v12 - 35;
  if ( v13 )
  {
    v14 = v13 - 194;
    if ( !v14 )
    {
      SetWindowLongPtrW(hWnd, 16, a4);
      *(_QWORD *)(a4 + 128) = hWnd;
      sub_1802B4AC8(a4);
      return 1LL;
    }
    v15 = v14 - 1;
    if ( v15 )
    {
      if ( v15 == 851 )
      {
        sub_1802B509C(WindowLongPtrW);
        DlgItem = GetDlgItem(hWnd, 14411);
        RedrawWindow(DlgItem, 0LL, 0LL, 5u);
        return 1LL;
      }
      return 0LL;
    }
    if ( (unsigned __int16)a3 == 13105 || (unsigned __int16)a3 == 13158 )
      goto LABEL_15;
    if ( (unsigned __int16)a3 != 14401 )
    {
      if ( (unsigned __int16)a3 == 14428 )
      {
        DriveNumberW = PathGetDriveNumberW(*(LPCWSTR *)(*(_QWORD *)(WindowLongPtrW + 112) + 8LL));
        sub_18023A0C0(v18, DriveNumberW);
      }
      return 1LL;
    }
    if ( HIWORD(a3) == 768 )
    {
LABEL_15:
      Parent = GetParent(hWnd);
      SendMessageW(Parent, 0x468u, (WPARAM)hWnd, 0LL);
    }
  }
  else
  {
    if ( *(_DWORD *)(a4 + 16) == -202 )
    {
      if ( !(unsigned int)sub_1802B465C(WindowLongPtrW) )
        SetWindowLongPtrW(hWnd, 0, 2LL);
      return 1LL;
    }
    if ( *(_DWORD *)(a4 + 16) != -200 )
      return 0LL;
  }
  return 1LL;
}
