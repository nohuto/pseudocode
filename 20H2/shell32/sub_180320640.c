/*
 * XREFs of sub_180320640 @ 0x180320640
 * Callers:
 *     <none>
 * Callees:
 *     sub_180321F50 @ 0x180321F50 (sub_180321F50.c)
 */

__int64 __fastcall sub_180320640(__int64 a1, int a2, _QWORD *a3, _DWORD *a4)
{
  __int64 result; // rax
  bool v6; // zf

  result = 2147500037LL;
  if ( a2 && (a2 != 1 || a3 && *a3 && *(_WORD *)*a3) )
  {
    v6 = (*a4 & 0x75412062) == 0;
    *a4 &= 0x75412062u;
    if ( v6 )
    {
      return 0LL;
    }
    else
    {
      result = sub_180321F50(a1 - 8, *a3, a4);
      *a4 &= 0x74412062u;
    }
  }
  return result;
}
