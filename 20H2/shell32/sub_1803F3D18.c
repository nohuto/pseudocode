/*
 * XREFs of sub_1803F3D18 @ 0x1803F3D18
 * Callers:
 *     sub_1803F3DF8 @ 0x1803F3DF8 (sub_1803F3DF8.c)
 * Callees:
 *     _Init_thread_footer @ 0x180112138 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801121A0 (_Init_thread_header.c)
 */

char __fastcall sub_1803F3D18(LPCWCH lpString1)
{
  char v2; // di
  __int64 *v3; // rbx

  if ( dword_1806DBA18 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1806DBA18);
    if ( dword_1806DBA18 == -1 )
    {
      qword_1806DBA20 = (__int64)L"computer";
      qword_1806DBA28 = (__int64)L"network";
      qword_1806DBA30 = (__int64)L"app";
      Init_thread_footer(&dword_1806DBA18);
    }
  }
  v2 = 0;
  v3 = &qword_1806DBA20;
  while ( CompareStringOrdinal(lpString1, -1, (LPCWCH)*v3, -1, 1) != 2 )
  {
    if ( ++v3 == (__int64 *)&unk_1806DBA38 )
      return v2;
  }
  return 1;
}
