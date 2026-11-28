/*
 * XREFs of sub_18020D80C @ 0x18020D80C
 * Callers:
 *     sub_18023E388 @ 0x18023E388 (sub_18023E388.c)
 *     sub_18023FE74 @ 0x18023FE74 (sub_18023FE74.c)
 *     sub_1802930F4 @ 0x1802930F4 (sub_1802930F4.c)
 *     sub_18032323C @ 0x18032323C (sub_18032323C.c)
 *     sub_1804901EC @ 0x1804901EC (sub_1804901EC.c)
 *     sub_1804905CC @ 0x1804905CC (sub_1804905CC.c)
 * Callees:
 *     sub_1800828F0 @ 0x1800828F0 (sub_1800828F0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18020D96C @ 0x18020D96C (sub_18020D96C.c)
 */

__int64 __fastcall sub_18020D80C(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4, int a5, void *a6, int a7)
{
  __int64 v12; // rax
  __int64 v13; // r9
  size_t Size; // [rsp+28h] [rbp-20h]

  if ( a4 )
    *a4 = 0LL;
  if ( a6 )
    memset(a6, 0, a7);
  if ( !*(_QWORD *)(a1 + 16) )
    return 2147500037LL;
  v12 = sub_18020D96C(a1, a2, a3, 0LL);
  LODWORD(Size) = a7;
  return sub_1800828F0(a1, v12, a4, v13, a6, Size);
}
