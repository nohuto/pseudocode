/*
 * XREFs of sub_1801D93C0 @ 0x1801D93C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CF5A0 @ 0x1801CF5A0 (sub_1801CF5A0.c)
 *     sub_1801D148C @ 0x1801D148C (sub_1801D148C.c)
 */

__int64 __fastcall sub_1801D93C0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v8[16]; // [rsp+38h] [rbp-20h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180621CE0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  v7 = 0LL;
  if ( *(_QWORD *)(a1 + 8) && (int)sub_1800D5178((__int64 *)(a1 + 8), &stru_1805F6608, (LPVOID *)&v7, 1) >= 0 )
  {
    sub_1801CF5A0(*(_QWORD *)a1, v7, *(_DWORD *)(a1 + 16));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  sub_1801D148C((LPVOID)a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_1806230E0, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return 0LL;
}
