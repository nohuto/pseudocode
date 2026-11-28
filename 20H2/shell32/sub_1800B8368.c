/*
 * XREFs of sub_1800B8368 @ 0x1800B8368
 * Callers:
 *     sub_18005A818 @ 0x18005A818 (sub_18005A818.c)
 *     sub_1804AE770 @ 0x1804AE770 (sub_1804AE770.c)
 * Callees:
 *     sub_1800400CC @ 0x1800400CC (sub_1800400CC.c)
 *     sub_18009DFA8 @ 0x18009DFA8 (sub_18009DFA8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B8368(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  int v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+34h] [rbp-24h] BYREF

  v4 = 0;
  if ( sub_1800400CC(a1) )
  {
    v6 = (_QWORD *)(v5 + 72);
    if ( *(_QWORD *)(v5 + 72) || CoCreateInstance(&stru_180602080, 0LL, 1u, &stru_1805FBCE8, (LPVOID *)(v5 + 72)) >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v6 + 32LL))(*v6, &v8) >= 0 && v8 && sub_18009DFA8() )
      {
        return 3 - (unsigned int)(*(_BYTE *)(a1 + 61) != 0);
      }
      else if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)*v6 + 24LL))(*v6, a2, &v9) >= 0 && v9 == 2 )
      {
        return 3;
      }
    }
  }
  return v4;
}
