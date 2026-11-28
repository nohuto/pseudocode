/*
 * XREFs of sub_18038B660 @ 0x18038B660
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18038CDA8 @ 0x18038CDA8 (sub_18038CDA8.c)
 *     sub_18038CF58 @ 0x18038CF58 (sub_18038CF58.c)
 */

__int64 __fastcall sub_18038B660(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *), __int64 a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF

  v5 = sub_18038CF58(a1 - 8, a2, a3, &v7);
  if ( v5 < 0 || v7 == *(_QWORD *)(a1 + 32) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    sub_18038CDA8(a1 - 8, a2);
    if ( (**a2)(a2, &stru_1805F7780, &v8) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 88LL))(v8);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v5;
}
