/*
 * XREFs of sub_1804CC50C @ 0x1804CC50C
 * Callers:
 *     sub_1804CC380 @ 0x1804CC380 (sub_1804CC380.c)
 *     sub_1804CC5B4 @ 0x1804CC5B4 (sub_1804CC5B4.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804CC450 @ 0x1804CC450 (sub_1804CC450.c)
 *     sub_1804D2C2C @ 0x1804D2C2C (sub_1804D2C2C.c)
 *     sub_180527B00 @ 0x180527B00 (sub_180527B00.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall sub_1804CC50C(__int64 a1)
{
  void *v2; // rcx
  _QWORD *v3; // rdi
  unsigned __int64 result; // rax

  sub_180071A98((__int64 *)(a1 + 304));
  *(_QWORD *)(a1 + 320) = off_1805CDCA8;
  v2 = *(void **)(a1 + 216);
  if ( v2 )
    sub_180527B00(v2);
  sub_1804CC450((_QWORD *)(a1 + 64));
  v3 = (_QWORD *)(a1 + 48);
  if ( *(int *)(a1 + 56) >= 2 )
    v3 = *(_QWORD **)(a1 + 48);
  while ( 1 )
  {
    result = sub_1804D2C2C(a1 + 48);
    if ( (unsigned __int64)v3 >= result )
      break;
    if ( *v3 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 16LL))(*v3);
    ++v3;
  }
  if ( *(int *)(a1 + 56) > 1 )
    return o_free(*(_QWORD *)(a1 + 48));
  return result;
}
