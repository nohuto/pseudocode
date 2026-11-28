/*
 * XREFs of sub_1803E6180 @ 0x1803E6180
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18049FDD8 @ 0x18049FDD8 (sub_18049FDD8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803E6180(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, void *, const IID *, __int64 *); // rbx
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  v3 = *(_QWORD *)(a1 + 88);
  v4 = *(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)v3 + 72LL);
  sub_18001DEC0(&v7);
  v5 = v4(v3, &unk_18063ACD8, &stru_1805F46A0, &v7);
  if ( v5 >= 0 )
    v5 = sub_18049FDD8(*(IUnknown **)(a1 + 64));
  sub_18001DEC0(&v7);
  return (unsigned int)v5;
}
