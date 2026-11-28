/*
 * XREFs of sub_18011FE74 @ 0x18011FE74
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DFE50 @ 0x1801DFE50 (sub_1801DFE50.c)
 */

__int64 __fastcall sub_18011FE74(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 120) = sub_1801DFE50(
                            *(_QWORD *)(a2 + 200),
                            3993LL,
                            "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\shapi.cpp");
  return 0LL;
}
