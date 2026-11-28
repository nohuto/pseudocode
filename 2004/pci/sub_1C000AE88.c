/*
 * XREFs of sub_1C000AE88 @ 0x1C000AE88
 * Callers:
 *     sub_1C0042D60 @ 0x1C0042D60 (sub_1C0042D60.c)
 * Callees:
 *     sub_1C00439A4 @ 0x1C00439A4 (sub_1C00439A4.c)
 */

__int64 __fastcall sub_1C000AE88(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 result; // rax
  char v6; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  v6 = 0;
  *a3 = 0;
  if ( !*(_BYTE *)(a1 + 48) )
  {
    result = sub_1C00439A4(a1, a2, &v6);
    if ( (int)result >= 0 && (!*(_DWORD *)(a1 + 4) || !v6) )
    {
      if ( v6 )
      {
        if ( (*(_DWORD *)(a1 + 1400) & 8) == 0 )
          return result;
      }
      else if ( (*(_DWORD *)(a1 + 1400) & 8) != 0 )
      {
        return result;
      }
      *a3 = 1;
    }
  }
  return result;
}
