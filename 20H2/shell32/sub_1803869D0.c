/*
 * XREFs of sub_1803869D0 @ 0x1803869D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803853B8 @ 0x1803853B8 (sub_1803853B8.c)
 */

__int64 __fastcall sub_1803869D0(HWND hWnd, int a2, __int16 a3, LONG_PTR a4)
{
  LONG_PTR WindowLongPtrW; // r14
  int v9; // edi
  INT_PTR v10; // rdi

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  v9 = a2 - 272;
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      v10 = 0LL;
      if ( a3 == 1 )
      {
        *(_DWORD *)(WindowLongPtrW + 1296) = IsDlgButtonChecked(hWnd, 13165) == 1;
      }
      else if ( a3 != 2 )
      {
        return 0LL;
      }
      LOBYTE(v10) = a3 != 2;
      EndDialog(hWnd, v10);
    }
    return 0LL;
  }
  SetWindowLongPtrW(hWnd, 16, a4);
  sub_1803853B8(a4, hWnd);
  return 1LL;
}
