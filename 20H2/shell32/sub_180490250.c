/*
 * XREFs of sub_180490250 @ 0x180490250
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180490250(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v6; // ebx
  __int64 (__fastcall ***v7)(_QWORD, __int64, _QWORD *); // rax

  *a4 = 0LL;
  v6 = -2147023728;
  v7 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))sub_1800A7B40(*(int **)(a1 + 64), a2);
  if ( v7 )
    return (unsigned int)(**v7)(v7, a3, a4);
  return v6;
}
