/*
 * XREFs of sub_1802F3A50 @ 0x1802F3A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180025C10 @ 0x180025C10 (sub_180025C10.c)
 *     sub_18002C9E0 @ 0x18002C9E0 (sub_18002C9E0.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1802EE560 @ 0x1802EE560 (sub_1802EE560.c)
 */

__int64 __fastcall sub_1802F3A50(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  Concurrency::details::MultiWaitBlock *v6; // rax
  Concurrency::details::MultiWaitBlock *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned int v10; // r9d
  Concurrency::details::MultiWaitBlock *v11; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (Concurrency::details::MultiWaitBlock *)sub_180040F50(0x178uLL);
  v7 = v6;
  if ( v6 )
  {
    memset(v6, 0, 0x178uLL);
    v11 = sub_1802EE560(v7, v8, v9, v10);
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v5 = sub_18002C9E0((__int64)v11, a2, a3);
    sub_180025C10((volatile signed __int32 *)v11);
  }
  return v5;
}
