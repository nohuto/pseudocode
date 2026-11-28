/*
 * XREFs of sub_1801DCCE0 @ 0x1801DCCE0
 * Callers:
 *     sub_1801E1640 @ 0x1801E1640 (sub_1801E1640.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BC22C @ 0x1801BC22C (sub_1801BC22C.c)
 *     sub_1801E1514 @ 0x1801E1514 (sub_1801E1514.c)
 */

__int64 __fastcall sub_1801DCCE0(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdi
  __int64 *v5; // rax
  __int64 v6; // r8
  bool v7; // zf
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)(a1 + 8);
  *(_QWORD *)a1 = off_1805B25E8;
  *(_QWORD *)(a1 + 8) = 0LL;
  v5 = (__int64 *)sub_1801E1514(&v9);
  v6 = *v5;
  *v5 = 0LL;
  v7 = v9 == 0;
  *(_QWORD *)(a1 + 16) = v6;
  if ( !v7 )
    sub_1801BC22C(&v9);
  *(_DWORD *)(a1 + 24) = 1;
  if ( *v2 != a2 )
  {
    if ( *v2 )
      sub_1801BC22C(v2);
    *v2 = a2;
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return a1;
}
