/*
 * XREFs of sub_180063514 @ 0x180063514
 * Callers:
 *     sub_180064CBC @ 0x180064CBC (sub_180064CBC.c)
 *     sub_1800C7C70 @ 0x1800C7C70 (sub_1800C7C70.c)
 *     sub_1800CCE24 @ 0x1800CCE24 (sub_1800CCE24.c)
 * Callees:
 *     sub_18006365C @ 0x18006365C (sub_18006365C.c)
 *     sub_180063744 @ 0x180063744 (sub_180063744.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180063514(__int64 a1, __int64 a2, HWND a3)
{
  __int64 v5; // rdx
  int v6; // esi
  int v7; // ebx
  HWND i; // r14
  int v9; // eax
  unsigned int v10; // ebx
  tagRECT Rect; // [rsp+40h] [rbp-138h] BYREF
  _OWORD v13[16]; // [rsp+50h] [rbp-128h] BYREF
  void *retaddr; // [rsp+178h] [rbp+0h]

  GetClientRect(*(HWND *)(a1 + 136), &Rect);
  SetWindowPos(*(HWND *)(a1 + 144), 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x14u);
  v5 = *(unsigned int *)(a1 + 292);
  if ( (unsigned int)v5 >= 0x10 || !(unsigned __int8)sub_180063744(a1, v5, v13) )
    return 0LL;
  v6 = *(_DWORD *)(a1 + 292);
  v7 = 0;
  for ( i = *(HWND *)(a1 + 144); v7 < v6; ++v7 )
  {
    if ( !MapWindowPoints(a3, i, (LPPOINT)&v13[v7], 2u) )
      break;
  }
  v9 = sub_18006365C(a1, a3, v13);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  sub_18006CA9C(retaddr, 1739LL, "shell\\shell32\\unicpp\\desktop.cpp", (unsigned int)v9);
  return v10;
}
