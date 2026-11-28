/*
 * XREFs of __imp_load_SetHttpAcceptLanguageOptOut @ 0x18001A7E4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall load_SetHttpAcceptLanguageOptOut(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_bcp47langs_dll(a1, a2, a3, a4);
}
