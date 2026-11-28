/*
 * XREFs of sub_1C00048F0 @ 0x1C00048F0
 * Callers:
 *     sub_1C003FF44 @ 0x1C003FF44 (sub_1C003FF44.c)
 * Callees:
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 */

bool __fastcall sub_1C00048F0(__int64 a1)
{
  char v1; // al
  bool result; // al
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v1 = *(_BYTE *)(a1 + 42);
  result = 0;
  if ( v1 == 4 || v1 == 7 )
  {
    sub_1C000AB60(a1, &v3, 62LL, 2LL);
    if ( (v3 & 8) != 0 )
      return 1;
  }
  return result;
}
