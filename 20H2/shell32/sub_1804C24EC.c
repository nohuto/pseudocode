/*
 * XREFs of sub_1804C24EC @ 0x1804C24EC
 * Callers:
 *     sub_1804C23F4 @ 0x1804C23F4 (sub_1804C23F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804C18A0 @ 0x1804C18A0 (sub_1804C18A0.c)
 *     sub_1804C2138 @ 0x1804C2138 (sub_1804C2138.c)
 */

__int64 __fastcall sub_1804C24EC(__int64 a1, const WCHAR *a2, unsigned int a3)
{
  int v3; // ebx
  __int64 v7; // rcx
  __int64 v8; // rcx
  _WORD v10[264]; // [rsp+20h] [rbp-238h] BYREF

  v3 = 0;
  if ( *(_DWORD *)(a1 + 1108) )
  {
    v3 = sub_1804C18A0(a1, v10, 0x104u, 2u);
    if ( v3 >= 0 )
    {
      v3 = sub_1804C2138(v7, a2, a3, (BYTE *)(a1 + 44));
      if ( v3 < 0 )
        sub_1804C2138(v8, a2, 0, (BYTE *)v10);
      else
        *(_DWORD *)(a1 + 1108) = 0;
    }
  }
  return (unsigned int)v3;
}
