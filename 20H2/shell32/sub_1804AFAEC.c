/*
 * XREFs of sub_1804AFAEC @ 0x1804AFAEC
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 * Callees:
 *     sub_1804B02C8 @ 0x1804B02C8 (sub_1804B02C8.c)
 */

BOOL __fastcall sub_1804AFAEC(__int64 a1, HWND a2, __int64 a3)
{
  LPARAM v3; // rdi
  HWND v4; // rsi

  v3 = 0LL;
  v4 = a2;
  if ( a3 )
  {
    if ( a3 != 1 )
      goto LABEL_6;
    a2 = 0LL;
  }
  else
  {
    LOBYTE(a2) = 1;
  }
  sub_1804B02C8(a1, a2);
LABEL_6:
  if ( !v4 )
    v4 = *(HWND *)(a1 + 224);
  LOBYTE(v3) = *(_BYTE *)(a1 + 236) == 0;
  return PostMessageW(v4, 0x558u, 0LL, v3);
}
