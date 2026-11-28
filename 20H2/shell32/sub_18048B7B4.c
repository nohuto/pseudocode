/*
 * XREFs of sub_18048B7B4 @ 0x18048B7B4
 * Callers:
 *     sub_18048B91C @ 0x18048B91C (sub_18048B91C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048B4D0 @ 0x18048B4D0 (sub_18048B4D0.c)
 *     sub_18048BF04 @ 0x18048BF04 (sub_18048BF04.c)
 *     sub_18048C30C @ 0x18048C30C (sub_18048C30C.c)
 */

__int64 __fastcall sub_18048B7B4(__int64 a1, void **a2)
{
  int v4; // ebx
  __int64 v5; // r8
  int v6; // eax
  IUnknown *v7; // rdi
  IUnknown *punk; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v10[16]; // [rsp+38h] [rbp-30h] BYREF
  void *v11; // [rsp+48h] [rbp-20h] BYREF

  *a2 = 0LL;
  v4 = sub_18048BF04(a1, v10, &punk);
  if ( v4 >= 0 )
  {
    v6 = sub_18048B4D0(a1, 1, v5, &v11);
    v7 = punk;
    v4 = v6;
    if ( v6 >= 0 )
    {
      v4 = sub_18048C30C(punk, a2);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    ((void (__fastcall *)(IUnknown *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)v4;
}
