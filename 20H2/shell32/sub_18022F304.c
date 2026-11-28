/*
 * XREFs of sub_18022F304 @ 0x18022F304
 * Callers:
 *     sub_1800B1BB0 @ 0x1800B1BB0 (sub_1800B1BB0.c)
 *     sub_1802314E4 @ 0x1802314E4 (sub_1802314E4.c)
 *     sub_1803C6040 @ 0x1803C6040 (sub_1803C6040.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 */

__int64 __fastcall sub_18022F304(int a1, __int64 a2, const CHAR *a3, WCHAR *a4, unsigned int cwchBuf)
{
  if ( a1 && a2 )
  {
    sub_180055790(a4, cwchBuf, a2);
  }
  else if ( a3 )
  {
    SHAnsiToUnicode(a3, a4, cwchBuf);
  }
  else
  {
    *a4 = 0;
  }
  return (unsigned __int64)a4 & -(__int64)(*a4 != 0);
}
