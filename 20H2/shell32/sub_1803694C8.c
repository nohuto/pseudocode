/*
 * XREFs of sub_1803694C8 @ 0x1803694C8
 * Callers:
 *     sub_180368C70 @ 0x180368C70 (sub_180368C70.c)
 *     sub_180369908 @ 0x180369908 (sub_180369908.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180399BE0 @ 0x180399BE0 (sub_180399BE0.c)
 */

__int64 __fastcall sub_1803694C8(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rdi
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  v2 = a1 + 32;
  if ( !*(_QWORD *)(a1 + 32) )
  {
    v1 = sub_180399BE0(0LL, &stru_1805F58E8, &v4);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(__int64, __int64 *, const IID *, __int64))(*(_QWORD *)v4 + 24LL))(
             v4,
             &qword_180601B00,
             &stru_18060E100,
             v2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return (unsigned int)v1;
}
