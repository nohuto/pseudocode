/*
 * XREFs of sub_18011E640 @ 0x18011E640
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DFE50 @ 0x1801DFE50 (sub_1801DFE50.c)
 */

__int64 __fastcall sub_18011E640(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 64) = sub_1801DFE50(
                           *(_QWORD *)(a2 + 136),
                           4979LL,
                           "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp");
  return 0LL;
}
