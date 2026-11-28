/*
 * XREFs of sub_180311A88 @ 0x180311A88
 * Callers:
 *     sub_180304360 @ 0x180304360 (sub_180304360.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18030E4B4 @ 0x18030E4B4 (sub_18030E4B4.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall sub_180311A88(__int64 a1)
{
  bool v2; // bl
  int v4; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h] BYREF

  v2 = 1;
  if ( sub_18030E4B4(a1) >= 0 )
  {
    v5 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, void *, void *, __int64 *))(**(_QWORD **)(a1 + 344) + 24LL))(
           *(_QWORD *)(a1 + 344),
           &unk_18064FB38,
           &unk_1806344E0,
           &v5) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 56LL))(v5, &v4) >= 0 )
    {
      v2 = v4 == 0;
    }
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v2;
}
