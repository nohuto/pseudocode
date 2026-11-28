/*
 * XREFs of sub_180104F70 @ 0x180104F70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010503C @ 0x18010503C (sub_18010503C.c)
 *     sub_180105078 @ 0x180105078 (sub_180105078.c)
 *     sub_18035DD4C @ 0x18035DD4C (sub_18035DD4C.c)
 *     sub_18035DD98 @ 0x18035DD98 (sub_18035DD98.c)
 *     sub_18035DDD0 @ 0x18035DDD0 (sub_18035DDD0.c)
 *     sub_18035EF34 @ 0x18035EF34 (sub_18035EF34.c)
 *     sub_1803C6ACC @ 0x1803C6ACC (sub_1803C6ACC.c)
 */

LRESULT __fastcall sub_180104F70(HWND hWnd, UINT a2, RECT *a3, LPARAM a4)
{
  __int64 v4; // rbx
  LONG_PTR WindowLongPtrW; // rdi
  LONG_PTR v10; // rax
  LONG_PTR v11; // rax
  LONG_PTR v12; // rax

  v4 = 0LL;
  switch ( a2 )
  {
    case 0x113u:
      if ( (_DWORD)a3 == 1 )
      {
        WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
        KillTimer(*(HWND *)(WindowLongPtrW + 264), 1uLL);
        sub_180105078(WindowLongPtrW);
        if ( *(_DWORD *)(WindowLongPtrW + 364) )
        {
          *(_DWORD *)(WindowLongPtrW + 364) = 0;
          sub_18010503C(WindowLongPtrW);
        }
      }
      break;
    case 0x401u:
      v12 = GetWindowLongPtrW(hWnd, 0);
      if ( a3 && v12 )
      {
        *(_QWORD *)(v12 + 296) = *(_QWORD *)&a3[2].right;
        sub_1803C6ACC(*(_QWORD *)&a3->left, *(IUnknown **)&a3->right, a3 + 1, a3[2].left, a3[2].top);
        PostMessageW(hWnd, 0x404u, 0LL, *(_QWORD *)&a3[2].right);
        sub_18035DD98(a3);
      }
      break;
    case 0x402u:
      ColorAdjustLuma(0, *(_QWORD *)&a3[1].left, *(_QWORD *)&a3->left);
      sub_18035DD4C(a3);
      break;
    case 0x404u:
      v11 = GetWindowLongPtrW(hWnd, 0);
      if ( v11 )
      {
        if ( a4 == *(_QWORD *)(v11 + 296) )
          *(_QWORD *)(v11 + 296) = 0LL;
        if ( !a4 )
          *(_DWORD *)(v11 + 304) = 0;
      }
      break;
    case 0x405u:
      if ( a3 )
      {
        v10 = GetWindowLongPtrW(hWnd, 0);
        if ( v10 )
          sub_18035EF34(v10, a3, (unsigned int)a4);
        sub_18035DDD0(a3);
      }
      break;
    default:
      return DefWindowProcW(hWnd, a2, (WPARAM)a3, a4);
  }
  return v4;
}
