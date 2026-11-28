/*
 * XREFs of sub_1802634CC @ 0x1802634CC
 * Callers:
 *     sub_180265BC0 @ 0x180265BC0 (sub_180265BC0.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802634CC(__int64 a1, __int64 a2, LPITEMIDLIST *a3)
{
  HRESULT v4; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  punk = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, void *, const IID *, IUnknown **))(*(_QWORD *)a1 + 24LL))(
         a1,
         a2,
         &unk_18064F000,
         &stru_1805F46A0,
         &punk);
  if ( v4 >= 0 )
    v4 = SHGetIDListFromObject(punk, a3);
  sub_180005630((__int64 *)&punk);
  return (unsigned int)v4;
}
