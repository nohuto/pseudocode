/*
 * XREFs of sub_1801BB80C @ 0x1801BB80C
 * Callers:
 *     sub_1801BC250 @ 0x1801BC250 (sub_1801BC250.c)
 *     sub_1801DCB0C @ 0x1801DCB0C (sub_1801DCB0C.c)
 * Callees:
 *     sub_180112BEC @ 0x180112BEC (sub_180112BEC.c)
 */

__int64 __fastcall sub_1801BB80C(_BYTE *a1, __int64 a2)
{
  int v2; // esi
  unsigned __int64 v4; // rbx
  int v5; // eax

  v2 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v2 = -2147024809;
  if ( v2 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    v4 = a2 - 1;
    v2 = 0;
    v5 = sub_180112BEC();
    if ( v5 < 0 || v5 > v4 )
    {
      a1[v4] = 0;
      return (unsigned int)-2147024774;
    }
    else if ( v5 == v4 )
    {
      a1[v4] = 0;
    }
  }
  return (unsigned int)v2;
}
