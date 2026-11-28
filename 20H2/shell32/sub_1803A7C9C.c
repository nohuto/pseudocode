/*
 * XREFs of sub_1803A7C9C @ 0x1803A7C9C
 * Callers:
 *     sub_1803A8F90 @ 0x1803A8F90 (sub_1803A8F90.c)
 * Callees:
 *     atexit @ 0x180111EAC (atexit.c)
 *     _Init_thread_footer @ 0x180112138 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801121A0 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_1803A7C9C(__int64 a1, const wchar_t *a2)
{
  char v3; // di
  wchar_t **v4; // rbx
  wchar_t *v5; // rcx
  char v6; // al

  if ( dword_1806DC1CC > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1806DC1CC);
    if ( dword_1806DC1CC == -1 )
    {
      atexit(sub_18013ED90);
      Init_thread_footer(&dword_1806DC1CC);
    }
  }
  v3 = 1;
  v4 = &off_1806D4410;
  while ( !wcsstr(a2, *v4) )
  {
    v4 += 17;
    if ( v4 == (wchar_t **)&off_1806D45A8 )
      return v3;
  }
  v5 = v4[15];
  if ( !v5 )
    __fastfail(7u);
  v6 = (*(__int64 (__fastcall **)(wchar_t *))(*(_QWORD *)v5 + 32LL))(v5);
  v3 = *((_BYTE *)v4 + 128);
  if ( !v6 )
    return v3 == 0;
  return v3;
}
