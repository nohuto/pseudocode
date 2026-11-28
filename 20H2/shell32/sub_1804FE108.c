/*
 * XREFs of sub_1804FE108 @ 0x1804FE108
 * Callers:
 *     sub_1804FDFC4 @ 0x1804FDFC4 (sub_1804FDFC4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805182F0 @ 0x1805182F0 (sub_1805182F0.c)
 */

__int64 __fastcall sub_1804FE108(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF

  v1 = *a1;
  v2 = 0;
  v4 = 0;
  if ( (*(int (__fastcall **)(__int64 *, const IID *, __int64 *))(v1 + 176))(a1, &stru_1805F4710, &v5) >= 0 )
  {
    sub_1805182F0(v5, &xmmword_18064F728, &v4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    return v4;
  }
  return v2;
}
