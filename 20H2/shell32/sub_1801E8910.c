/*
 * XREFs of sub_1801E8910 @ 0x1801E8910
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801FA720 @ 0x1801FA720 (sub_1801FA720.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801E8910(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  int v6; // edi
  __int64 v7; // rax
  void *v8; // rdx
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  v10 = 0LL;
  v6 = sub_1801FA720(a1 - 8, a2, &v10);
  if ( v6 >= 0 )
  {
    v7 = *a3 - 0x490491EAC412BF5BLL;
    if ( *a3 == 0x490491EAC412BF5BLL )
      v7 = a3[1] - 0xBBFFB0455854AB3LL;
    v8 = &unk_180627700;
    if ( v7 )
      v8 = &unk_1806276F0;
    v6 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD *, _QWORD *))(*(_QWORD *)v10 + 72LL))(v10, v8, a3, a4);
  }
  sub_1800E2310(&v10);
  return (unsigned int)v6;
}
