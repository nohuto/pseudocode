/*
 * XREFs of sub_1800AB020 @ 0x1800AB020
 * Callers:
 *     sub_18042DD94 @ 0x18042DD94 (sub_18042DD94.c)
 * Callees:
 *     sub_1800690EC @ 0x1800690EC (sub_1800690EC.c)
 *     sub_1800AB0AC @ 0x1800AB0AC (sub_1800AB0AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800AB020(__int64 a1, __int64 a2, int *a3)
{
  unsigned int v5; // r9d
  int v6; // r8d
  int v7; // edx
  __int64 v8; // rcx
  _DWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF

  v5 = sub_1800AB0AC(a1 - 72);
  if ( v5 != -1 )
  {
    v6 = a3[1];
    v7 = *a3;
    v8 = *(_QWORD *)(a1 + 808);
    *(_DWORD *)(a1 + 784) |= 1u;
    v10[0] = v7;
    v10[1] = v6;
    (*(void (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)v8 + 368LL))(v8, v5, v10);
    sub_1800690EC(a1 - 72);
  }
  return 0LL;
}
