/*
 * XREFs of ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z @ 0x18005383C
 * Callers:
 *     ?HandleFile@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageItem@Storage@Windows@@@Z @ 0x18014AB10 (-HandleFile@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageIt.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::rfind(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // r9

  v3 = a2[2];
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  return std::wstring::rfind(a1, a2, a3, v3);
}
