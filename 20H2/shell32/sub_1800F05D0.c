/*
 * XREFs of sub_1800F05D0 @ 0x1800F05D0
 * Callers:
 *     sub_1800F0390 @ 0x1800F0390 (sub_1800F0390.c)
 * Callees:
 *     sub_1800F06A4 @ 0x1800F06A4 (sub_1800F06A4.c)
 *     sub_18027CCFC @ 0x18027CCFC (sub_18027CCFC.c)
 */

__int64 __fastcall sub_1800F05D0(__int64 a1, HDWP *a2, int *a3)
{
  HWND v3; // rsi
  unsigned int v4; // ebx
  __int64 v7; // rcx
  HDWP v9; // rax
  HWND hWnd; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(HWND *)(a1 + 248);
  v4 = 0;
  *(_OWORD *)(a1 + 344) = *(_OWORD *)a3;
  v7 = a1 - 32;
  if ( v3 )
  {
    sub_18027CCFC(v7, a3);
  }
  else
  {
    sub_1800F06A4(v7, &hWnd);
    v3 = hWnd;
  }
  if ( v3 )
  {
    if ( a2 && *a2 )
    {
      v9 = DeferWindowPos(*a2, v3, 0LL, *a3, a3[1], a3[2] - *a3, a3[3] - a3[1], 0x14u);
      *a2 = v9;
      return v9 == 0LL ? 0x80004005 : 0;
    }
    else
    {
      SetWindowPos(v3, 0LL, *a3, a3[1], a3[2] - *a3, a3[3] - a3[1], 0x14u);
    }
  }
  return v4;
}
