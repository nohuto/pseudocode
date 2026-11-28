/*
 * XREFs of sub_1802F95F0 @ 0x1802F95F0
 * Callers:
 *     sub_1801322B0 @ 0x1801322B0 (sub_1801322B0.c)
 *     sub_1801322C0 @ 0x1801322C0 (sub_1801322C0.c)
 *     sub_1801322D0 @ 0x1801322D0 (sub_1801322D0.c)
 *     sub_1801322E0 @ 0x1801322E0 (sub_1801322E0.c)
 *     sub_1801322F0 @ 0x1801322F0 (sub_1801322F0.c)
 *     sub_180132300 @ 0x180132300 (sub_180132300.c)
 *     sub_180132310 @ 0x180132310 (sub_180132310.c)
 *     sub_180132320 @ 0x180132320 (sub_180132320.c)
 *     sub_1802F7704 @ 0x1802F7704 (sub_1802F7704.c)
 *     sub_1802F79AC @ 0x1802F79AC (sub_1802F79AC.c)
 *     sub_1802F7A6C @ 0x1802F7A6C (sub_1802F7A6C.c)
 *     sub_1802F9FBC @ 0x1802F9FBC (sub_1802F9FBC.c)
 *     sub_1802FAF38 @ 0x1802FAF38 (sub_1802FAF38.c)
 *     sub_1802FB930 @ 0x1802FB930 (sub_1802FB930.c)
 * Callees:
 *     sub_1802F7970 @ 0x1802F7970 (sub_1802F7970.c)
 */

__int64 __fastcall sub_1802F95F0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 22);
  if ( !v1 && a1 )
    sub_1802F7970((LPVOID)a1, 1);
  return v1;
}
