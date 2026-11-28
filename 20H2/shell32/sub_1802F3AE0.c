/*
 * XREFs of sub_1802F3AE0 @ 0x1802F3AE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180025C10 @ 0x180025C10 (sub_180025C10.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1802EE5CC @ 0x1802EE5CC (sub_1802EE5CC.c)
 *     sub_1802EF750 @ 0x1802EF750 (sub_1802EF750.c)
 */

__int64 __fastcall sub_1802F3AE0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  Concurrency::details::MultiWaitBlock *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned int v9; // r9d
  Concurrency::details::MultiWaitBlock *v10; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (Concurrency::details::MultiWaitBlock *)sub_180040F50(0x178uLL);
  if ( v6 )
    v10 = sub_1802EE5CC(v6, v7, v8, v9);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v5 = sub_1802EF750(v10, a2, a3);
    sub_180025C10((volatile signed __int32 *)v10);
  }
  return v5;
}
