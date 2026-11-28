/*
 * XREFs of sub_1801C0080 @ 0x1801C0080
 * Callers:
 *     sub_1801C1888 @ 0x1801C1888 (sub_1801C1888.c)
 *     sub_180214F10 @ 0x180214F10 (sub_180214F10.c)
 *     sub_1802152F0 @ 0x1802152F0 (sub_1802152F0.c)
 *     sub_18021617C @ 0x18021617C (sub_18021617C.c)
 *     sub_180216994 @ 0x180216994 (sub_180216994.c)
 *     sub_1802172C8 @ 0x1802172C8 (sub_1802172C8.c)
 *     sub_1802CD09C @ 0x1802CD09C (sub_1802CD09C.c)
 *     sub_18043DF18 @ 0x18043DF18 (sub_18043DF18.c)
 *     sub_1804600A4 @ 0x1804600A4 (sub_1804600A4.c)
 *     sub_18048EEEC @ 0x18048EEEC (sub_18048EEEC.c)
 *     sub_180521A58 @ 0x180521A58 (sub_180521A58.c)
 *     sub_180521C20 @ 0x180521C20 (sub_180521C20.c)
 *     sub_1805222FC @ 0x1805222FC (sub_1805222FC.c)
 *     sub_180522534 @ 0x180522534 (sub_180522534.c)
 *     sub_180522670 @ 0x180522670 (sub_180522670.c)
 *     sub_180523488 @ 0x180523488 (sub_180523488.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801C0080(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v9[8]; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _BYTE *))(*(_QWORD *)a1 + 24LL))(a1, 1LL, &v8, v9);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( v5 )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      v6 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v8)(v8, a2, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return v6;
}
