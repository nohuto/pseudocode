/*
 * XREFs of sub_180490370 @ 0x180490370
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18049377C @ 0x18049377C (sub_18049377C.c)
 *     sub_1804938C8 @ 0x1804938C8 (sub_1804938C8.c)
 *     sub_180494CC8 @ 0x180494CC8 (sub_180494CC8.c)
 */

__int64 __fastcall sub_180490370(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // edi
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  if ( !(unsigned int)sub_180494CC8() )
    return (unsigned int)sub_18049377C(a1, a2, a3);
  if ( (int)sub_1804938C8(a1, &unk_180646398, &v8) < 0 )
    return (unsigned int)sub_18049377C(a1, a2, a3);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v8 + 32LL))(v8, 1LL, a2, a3);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v6 < 0 )
    return (unsigned int)sub_18049377C(a1, a2, a3);
  return (unsigned int)v6;
}
