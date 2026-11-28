/*
 * XREFs of sub_18038B720 @ 0x18038B720
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BA3E4 @ 0x1800BA3E4 (sub_1800BA3E4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18038CDA8 @ 0x18038CDA8 (sub_18038CDA8.c)
 */

__int64 __fastcall sub_18038B720(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *), int a3)
{
  __int64 v5; // rsi
  int v6; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  if ( !a3 )
    return 2147500037LL;
  v5 = a1 - 8;
  v6 = sub_1800BA3E4(a1 - 8, (__int64)a2, a3, &v7);
  if ( v6 >= 0 )
  {
    sub_18038CDA8(v5, a2);
    if ( (**a2)(a2, &stru_1805F7780, &v7) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 88LL))(v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v6;
}
