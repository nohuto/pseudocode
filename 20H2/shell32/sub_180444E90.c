/*
 * XREFs of sub_180444E90 @ 0x180444E90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180443DE0 @ 0x180443DE0 (sub_180443DE0.c)
 */

__int64 __fastcall sub_180444E90(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        __int64 a3,
        unsigned int a4,
        _QWORD *a5)
{
  int v9; // ebx
  void *v10; // r8
  void *v12; // [rsp+30h] [rbp-38h] BYREF

  *a5 = 0LL;
  v9 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), void **))(*a2)[4])(a2, &v12);
  if ( v9 >= 0 )
  {
    v10 = v12;
    *(_DWORD *)(a1 + 140) = 1;
    v9 = sub_180443DE0(a1, a2, v10, a3, a4, a5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v9;
}
