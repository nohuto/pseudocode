/*
 * XREFs of sub_1800A8714 @ 0x1800A8714
 * Callers:
 *     sub_180002370 @ 0x180002370 (sub_180002370.c)
 *     sub_1804CE8D0 @ 0x1804CE8D0 (sub_1804CE8D0.c)
 * Callees:
 *     _Init_thread_footer @ 0x180112138 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801121A0 (_Init_thread_header.c)
 */

__int64 *__fastcall sub_1800A8714(_DWORD *a1)
{
  if ( dword_1806D8EA0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1806D8EA0);
    if ( dword_1806D8EA0 == -1 )
    {
      qword_1806D7488 = -1LL;
      qword_1806D7480 = 8LL;
      Init_thread_footer(&dword_1806D8EA0);
    }
  }
  if ( a1 )
    *a1 = 1;
  return &qword_1806D7480;
}
