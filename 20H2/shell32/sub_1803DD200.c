/*
 * XREFs of sub_1803DD200 @ 0x1803DD200
 * Callers:
 *     sub_1803DFB60 @ 0x1803DFB60 (sub_1803DFB60.c)
 *     sub_1803DFCB0 @ 0x1803DFCB0 (sub_1803DFCB0.c)
 *     sub_1803DFD80 @ 0x1803DFD80 (sub_1803DFD80.c)
 *     sub_1803E0420 @ 0x1803E0420 (sub_1803E0420.c)
 *     sub_1803E0980 @ 0x1803E0980 (sub_1803E0980.c)
 *     sub_1803E3994 @ 0x1803E3994 (sub_1803E3994.c)
 * Callees:
 *     atexit @ 0x180111EAC (atexit.c)
 *     _Init_thread_footer @ 0x180112138 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801121A0 (_Init_thread_header.c)
 */

__int64 __fastcall sub_1803DD200(__int64 a1, int a2)
{
  if ( dword_1806DC1D0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1806DC1D0);
    if ( dword_1806DC1D0 == -1 )
    {
      dword_1806D5A78 = a2;
      atexit(sub_18013EE10);
      Init_thread_footer(&dword_1806DC1D0);
    }
  }
  return sub_1803E25DC(a1, &dword_1806D5A78);
}
