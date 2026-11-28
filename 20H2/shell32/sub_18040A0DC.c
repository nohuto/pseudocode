/*
 * XREFs of sub_18040A0DC @ 0x18040A0DC
 * Callers:
 *     sub_1800281D8 @ 0x1800281D8 (sub_1800281D8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180409468 @ 0x180409468 (sub_180409468.c)
 *     sub_18040A2A0 @ 0x18040A2A0 (sub_18040A2A0.c)
 */

__int64 __fastcall sub_18040A0DC(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // rbx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = 1;
  if ( (int)sub_18040A2A0(a1, &v5) >= 0 )
  {
    v3 = v5;
    if ( (int)sub_180409468(v5, v1, v2) >= 0 )
      (*(void (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(v3 + 200) + 72LL))(*(_QWORD *)(v3 + 200), &v6);
  }
  return v6;
}
