/*
 * XREFs of sub_18002F1D0 @ 0x18002F1D0
 * Callers:
 *     sub_18002E178 @ 0x18002E178 (sub_18002E178.c)
 *     sub_1801EB9E4 @ 0x1801EB9E4 (sub_1801EB9E4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall sub_18002F1D0(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // eax
  BOOL v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0LL;
  v6 = 0LL;
  v4 = 0;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
           a1,
           0LL,
           &unk_1805F45B8,
           &unk_1805F6280,
           &v6);
    v2 = v6;
    if ( v3 >= 0 )
      v4 = 1;
  }
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return v4;
}
