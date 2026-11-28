/*
 * XREFs of sub_180293A78 @ 0x180293A78
 * Callers:
 *     sub_1802935BC @ 0x1802935BC (sub_1802935BC.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802926DC @ 0x1802926DC (sub_1802926DC.c)
 *     sub_180292EAC @ 0x180292EAC (sub_180292EAC.c)
 *     sub_18029395C @ 0x18029395C (sub_18029395C.c)
 */

__int64 __fastcall sub_180293A78(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v5; // rsi
  int v6; // eax
  int v7; // ebx
  __int64 v8; // r9
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = sub_1800A7B40(*(int **)(a1 + 160), a2);
  v6 = sub_18029395C(a1);
  v7 = sub_180292EAC(v5, v6);
  if ( v7 >= 0 )
  {
    v7 = sub_1802926DC(v5, *(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 136), v8, &v10);
    if ( v7 >= 0 )
    {
      v7 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v10)(v10, &stru_1805F4710, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)v7;
}
