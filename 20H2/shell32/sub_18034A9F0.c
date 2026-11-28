/*
 * XREFs of sub_18034A9F0 @ 0x18034A9F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18034A9F0(__int64 a1, int a2)
{
  int *v2; // rcx
  int v3; // eax
  __int64 v4; // rax

  v2 = *(int **)(a1 + 16);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  if ( a2 < v3 )
  {
    v4 = sub_1800A6310((__int64)v2, a2);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 2147943813LL;
}
