/*
 * XREFs of sub_180438FEC @ 0x180438FEC
 * Callers:
 *     sub_180439D78 @ 0x180439D78 (sub_180439D78.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_1800F5B38 @ 0x1800F5B38 (sub_1800F5B38.c)
 */

__int64 __fastcall sub_180438FEC(__int64 a1, HWND hWndParent)
{
  unsigned __int64 v3; // rdx
  int v5; // ebx

  *(_DWORD *)(a1 + 36) = 0;
  v3 = *(unsigned int *)(a1 + 32);
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( is_mul_ok(v3, 0x1CuLL) )
  {
    v5 = sub_1800A6D5C(a1, 64, 28 * v3, (_QWORD *)(a1 + 24));
    if ( v5 >= 0 )
      sub_1800F5B38(hInstance, (LPCWSTR)0x448, hWndParent, (DLGPROC)sub_180439CE0, a1);
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v5;
}
