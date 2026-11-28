/*
 * XREFs of sub_1802F09F4 @ 0x1802F09F4
 * Callers:
 *     sub_1802F05FC @ 0x1802F05FC (sub_1802F05FC.c)
 *     sub_1802F0784 @ 0x1802F0784 (sub_1802F0784.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18050BDDC @ 0x18050BDDC (sub_18050BDDC.c)
 */

__int64 __fastcall sub_1802F09F4(__int64 a1, HDC a2, _DWORD *a3, RECT *a4, COLORREF color, int iStateId)
{
  unsigned int v10; // edi
  DWORD Layout; // eax
  LONG v12; // eax
  void *v13; // rcx
  COLORREF v14; // ebx
  RECT pRect; // [rsp+40h] [rbp-48h] BYREF

  pRect = *a4;
  v10 = 0;
  Layout = GetLayout(a2);
  if ( (*(_DWORD *)(a1 + 36) & 0x200) != 0 && (Layout == -1 || (Layout & 1) == 0) )
  {
    v12 = a3[2] + *a3 - a4->left;
    pRect.left = a3[2] + *a3 - a4->right;
    pRect.right = v12;
  }
  v13 = *(void **)(a1 + 48);
  if ( v13 )
  {
    return (unsigned int)DrawThemeBackground(v13, a2, 5, iStateId, &pRect, 0LL);
  }
  else
  {
    v14 = SetBkColor(a2, color);
    sub_18050BDDC(a2, 0, 0, 2u, &pRect, 0LL, 0);
    SetBkColor(a2, v14);
  }
  return v10;
}
