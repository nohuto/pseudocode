/*
 * XREFs of sub_180344F78 @ 0x180344F78
 * Callers:
 *     sub_180342FE0 @ 0x180342FE0 (sub_180342FE0.c)
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     SHELL32_875 @ 0x180101E60 (SHELL32_875.c)
 *     SHELL32_876 @ 0x180267470 (SHELL32_876.c)
 */

__int64 __fastcall sub_180344F78(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx

  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v5 = SHELL32_875(5, (_QWORD *)a3);
  if ( v5 >= 0 )
  {
    v5 = SHELL32_876(*(IUnknown **)(a1 + 40), (void **)(a3 + 8));
    if ( v5 < 0 )
      sub_1800DE7B0((__int64 *)a3);
  }
  return (unsigned int)v5;
}
