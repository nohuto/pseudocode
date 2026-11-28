/*
 * XREFs of sub_180560EE0 @ 0x180560EE0
 * Callers:
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180560DB8 @ 0x180560DB8 (sub_180560DB8.c)
 */

__int64 __fastcall sub_180560EE0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  HMODULE Library; // rax
  __int64 (__fastcall *v8)(__int64, __int64, _QWORD, __int64); // r10
  CHAR LibFileName[272]; // [rsp+30h] [rbp-138h] BYREF

  Library = qword_1806DC1E0;
  if ( qword_1806DC1E0
    || dword_1806DC1D8
    || ((memset(LibFileName, 0, 0x104uLL), !(unsigned int)sub_180560DB8(LibFileName))
      ? (Library = qword_1806DC1E0)
      : (Library = LoadLibraryExA(LibFileName, 0LL, 0), qword_1806DC1E0 = Library),
        Library || (Library = LoadLibraryExA("hhctrl.ocx", 0LL, 0), (qword_1806DC1E0 = Library) != 0LL)) )
  {
    v8 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))qword_1806DA938;
    if ( qword_1806DA938 )
      return v8(a1, a2, 0LL, a4);
    qword_1806DA938 = (__int64)GetProcAddress(Library, (LPCSTR)0xF);
    v8 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))qword_1806DA938;
    if ( qword_1806DA938 )
      return v8(a1, a2, 0LL, a4);
  }
  dword_1806DC1D8 = 1;
  return 0LL;
}
