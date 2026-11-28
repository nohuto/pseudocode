/*
 * XREFs of sub_180568DC4 @ 0x180568DC4
 * Callers:
 *     sub_180569408 @ 0x180569408 (sub_180569408.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800BA6A0 @ 0x1800BA6A0 (sub_1800BA6A0.c)
 *     sub_180589C68 @ 0x180589C68 (sub_180589C68.c)
 */

__int64 *__fastcall sub_180568DC4(__int64 *lpMem)
{
  void *v2; // rdi

  if ( *lpMem )
  {
    if ( !(unsigned __int8)sub_180589C68() )
    {
      v2 = (void *)*lpMem;
      if ( *lpMem )
      {
        sub_1800BA6A0(*lpMem, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010B0D0, 0LL);
        sub_1800B0EB0(v2);
        *lpMem = 0LL;
        sub_1800B0EB0(0LL);
        *lpMem = 0LL;
      }
    }
  }
  sub_1800687A0(lpMem);
  return lpMem;
}
