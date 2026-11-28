/*
 * XREFs of sub_180567254 @ 0x180567254
 * Callers:
 *     sub_180095B28 @ 0x180095B28 (sub_180095B28.c)
 *     sub_180567020 @ 0x180567020 (sub_180567020.c)
 *     sub_1805689B0 @ 0x1805689B0 (sub_1805689B0.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 */

__int64 __fastcall sub_180567254(char *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem);
  if ( !v2 && lpMem )
  {
    DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 32));
    DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 72));
    sub_1800687A0(lpMem);
  }
  return v2;
}
