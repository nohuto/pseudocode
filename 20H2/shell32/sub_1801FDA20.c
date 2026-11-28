/*
 * XREFs of sub_1801FDA20 @ 0x1801FDA20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall sub_1801FDA20(__int64 a1, __int64 *a2)
{
  int v3; // ebx
  unsigned __int16 *v4; // rax
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 16) + 32LL))(
         *(_QWORD *)(a1 + 16),
         *(unsigned int *)(a1 + 12),
         &unk_1805F5A70,
         &v7);
  if ( v3 >= 0 )
  {
    v6 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)v7 + 72LL))(
           v7,
           &unk_180627700,
           &stru_1805FB728,
           &v6);
    if ( v3 >= 0 )
    {
      v4 = (unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
      v3 = sub_1800A91C4(v4, a2);
    }
    sub_1800E2310(&v6);
  }
  sub_1800E2310(&v7);
  return v3 >= 0;
}
