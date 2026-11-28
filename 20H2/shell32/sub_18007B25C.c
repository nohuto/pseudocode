/*
 * XREFs of sub_18007B25C @ 0x18007B25C
 * Callers:
 *     sub_18007B17C @ 0x18007B17C (sub_18007B17C.c)
 * Callees:
 *     sub_18007B334 @ 0x18007B334 (sub_18007B334.c)
 *     _Init_thread_footer @ 0x180112138 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801121A0 (_Init_thread_header.c)
 */

__int64 __fastcall sub_18007B25C(LPOLESTR lpsz, __int64 a2, const WCHAR *a3)
{
  if ( dword_1806D8F80 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1806D8F80);
    if ( dword_1806D8F80 == -1 )
    {
      xmmword_1806D7560 = xmmword_180610AB0;
      xmmword_1806D7570 = xmmword_180610AA0;
      xmmword_1806D7580 = xmmword_1806094B0;
      xmmword_1806D7590 = xmmword_1805F49F8;
      xmmword_1806D75A0 = (__int128)stru_1805F4A08;
      Init_thread_footer(&dword_1806D8F80);
    }
  }
  return sub_18007B334(lpsz, 260, a3);
}
