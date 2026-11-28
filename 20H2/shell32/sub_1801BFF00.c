/*
 * XREFs of sub_1801BFF00 @ 0x1801BFF00
 * Callers:
 *     sub_18002BEC8 @ 0x18002BEC8 (sub_18002BEC8.c)
 *     sub_1801C1888 @ 0x1801C1888 (sub_1801C1888.c)
 *     sub_18020FFAC @ 0x18020FFAC (sub_18020FFAC.c)
 *     sub_180210574 @ 0x180210574 (sub_180210574.c)
 *     sub_1802113D4 @ 0x1802113D4 (sub_1802113D4.c)
 *     sub_180215224 @ 0x180215224 (sub_180215224.c)
 *     sub_180215434 @ 0x180215434 (sub_180215434.c)
 *     sub_1802162D8 @ 0x1802162D8 (sub_1802162D8.c)
 *     sub_180217390 @ 0x180217390 (sub_180217390.c)
 *     sub_180243078 @ 0x180243078 (sub_180243078.c)
 *     sub_1802F0B90 @ 0x1802F0B90 (sub_1802F0B90.c)
 *     sub_180332818 @ 0x180332818 (sub_180332818.c)
 *     sub_18043DF18 @ 0x18043DF18 (sub_18043DF18.c)
 *     sub_1804600A4 @ 0x1804600A4 (sub_1804600A4.c)
 *     sub_18048EEEC @ 0x18048EEEC (sub_18048EEEC.c)
 *     sub_180521C20 @ 0x180521C20 (sub_180521C20.c)
 *     sub_180522898 @ 0x180522898 (sub_180522898.c)
 *     sub_180522B80 @ 0x180522B80 (sub_180522B80.c)
 *     sub_180522BD0 @ 0x180522BD0 (sub_180522BD0.c)
 *     sub_1805236FC @ 0x1805236FC (sub_1805236FC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801BFF00(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *),
        __int64 a2,
        _DWORD *a3,
        __int64 a4)
{
  int v7; // ebp
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  v7 = (**a1)(a1, &unk_180603C10, &v9);
  if ( v7 < 0 )
  {
    if ( a2 )
    {
      *(_OWORD *)a2 = 0LL;
      *(_DWORD *)(a2 + 16) = 0;
    }
    if ( a3 )
      *a3 = 0;
    if ( a4 )
    {
      *(_OWORD *)a4 = 0LL;
      *(_QWORD *)(a4 + 16) = 0LL;
    }
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *, __int64))(*(_QWORD *)v9 + 128LL))(v9, a2, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
