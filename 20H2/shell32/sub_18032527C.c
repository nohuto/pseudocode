/*
 * XREFs of sub_18032527C @ 0x18032527C
 * Callers:
 *     sub_1803258C0 @ 0x1803258C0 (sub_1803258C0.c)
 * Callees:
 *     sub_18008AA28 @ 0x18008AA28 (sub_18008AA28.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180325324 @ 0x180325324 (sub_180325324.c)
 */

__int64 __fastcall sub_18032527C(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = sub_18008AA28(*(_DWORD *)(a1 + 4), (__int64)&stru_1805FEE50, &v6);
  if ( v2 >= 0 )
  {
    v2 = sub_18008AA28(*(_DWORD *)(a1 + 8), (__int64)&stru_1805F46A0, &v5);
    if ( v2 >= 0 )
    {
      v2 = sub_180325324(v3, v6, v5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v2;
}
