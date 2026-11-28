/*
 * XREFs of sub_180298310 @ 0x180298310
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_180296934 @ 0x180296934 (sub_180296934.c)
 */

__int64 __fastcall sub_180298310(__int64 a1)
{
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  result = sub_180296934((__int64 *)(a1 + 24), *(void **)(a1 + 32), *(_QWORD **)(a1 + 40));
  if ( (int)result < 0 )
    return sub_1801E13B8(
             (int)retaddr,
             922,
             (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
             result);
  return result;
}
