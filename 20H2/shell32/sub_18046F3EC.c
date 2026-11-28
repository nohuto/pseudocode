/*
 * XREFs of sub_18046F3EC @ 0x18046F3EC
 * Callers:
 *     sub_18046FBC8 @ 0x18046FBC8 (sub_18046FBC8.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18028D3C8 @ 0x18028D3C8 (sub_18028D3C8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18046F3EC(__int64 a1, unsigned int a2, int a3)
{
  int v5; // edi
  unsigned int v6; // ebp
  __int64 v7; // rbx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  sub_18028D3C8(&v9, (__int64 *)(a1 + 24 * (*(int *)(a1 + 504) + 22LL)));
  v5 = 0;
  v6 = a2 + a3;
  if ( a2 < v6 )
  {
    v7 = v9;
    do
    {
      if ( v5 < 0 )
        break;
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 40LL))(v7, a2++);
    }
    while ( a2 < v6 );
  }
  sub_1800E2310(&v9);
  return (unsigned int)v5;
}
