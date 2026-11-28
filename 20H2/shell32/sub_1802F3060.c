/*
 * XREFs of sub_1802F3060 @ 0x1802F3060
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF70 @ 0x18002BF70 (sub_18002BF70.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802F20F0 @ 0x1802F20F0 (sub_1802F20F0.c)
 */

__int64 __fastcall sub_1802F3060(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v6; // edx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+30h] [rbp-28h]

  sub_1802F20F0(a1);
  *a3 = 0LL;
  v6 = -2147467262;
  v7 = *(_QWORD *)&a2->Data1 - 0x4E1710667AF7F355LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4E1710667AF7F355LL )
    v7 = *(_QWORD *)a2->Data4 + 0x2D63F6D001E60D4FLL;
  if ( !v7 )
  {
    v8 = *(_QWORD *)(a1 + 88);
    v11 = 0;
    v10 = *(_OWORD *)&xmmword_1805F61D8;
    if ( v8 )
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v8 + 24LL))(v8, &v10);
    return (unsigned int)sub_18002BF70((PROPVARIANT *)(a1 + 328), (__int64)&v10, a2, a3);
  }
  return v6;
}
