/*
 * XREFs of sub_1803425F8 @ 0x1803425F8
 * Callers:
 *     sub_1803420C0 @ 0x1803420C0 (sub_1803420C0.c)
 *     sub_1803445D0 @ 0x1803445D0 (sub_1803445D0.c)
 *     sub_180345068 @ 0x180345068 (sub_180345068.c)
 *     sub_1803460E0 @ 0x1803460E0 (sub_1803460E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180343E8C @ 0x180343E8C (sub_180343E8C.c)
 */

__int64 __fastcall sub_1803425F8(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rdi
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v3 = (_QWORD *)(a1 + 208);
  if ( *(_QWORD *)(a1 + 208) )
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))*v3)(*v3, &stru_180605F50, a3);
  v5 = sub_180343E8C(a1, &stru_1805F46A0, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, _QWORD *))(*(_QWORD *)v7 + 24LL))(
           v7,
           0LL,
           &unk_1805F4668,
           &stru_180605F50,
           v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    if ( v5 >= 0 )
      return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))*v3)(*v3, &stru_180605F50, a3);
  }
  return (unsigned int)v5;
}
