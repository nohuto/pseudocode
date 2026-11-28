/*
 * XREFs of sub_180214730 @ 0x180214730
 * Callers:
 *     sub_1802146F4 @ 0x1802146F4 (sub_1802146F4.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180214730(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v6; // rcx
  HRESULT v7; // ebx
  __int64 v8; // r8
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v11[16]; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  if ( (qword_1806DA480 & 0x10000000) != 0 )
    sub_1800C9170(a1, &stru_180622770, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  v7 = CoCreateInstance(&stru_180603C20, 0LL, 1u, &stru_1806289A0, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, const IID *, _QWORD *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           a1,
           a2,
           &stru_1805FABD0,
           a3);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( (qword_1806DA480 & 0x10000000) != 0 )
    sub_1800C9170(v6, &stru_1806226F0, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  return (unsigned int)v7;
}
