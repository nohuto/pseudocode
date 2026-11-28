/*
 * XREFs of ?IsResourceInstalled@CDisplayLanguageLocalData@@QEAAJPEBGPEA_N@Z @ 0x180229200
 * Callers:
 *     _lambda_1abaa4929d66d4bbb0a5b58af6decbbe_::operator() @ 0x18004E44C (_lambda_1abaa4929d66d4bbb0a5b58af6decbbe_--operator().c)
 *     ?_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180171BA0 (-_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@.c)
 * Callees:
 *     ?_FindBcp47TagOnDisplayResources@CDisplayLanguageLocalData@@IEAAJPEBGPEAH@Z @ 0x1802294F0 (-_FindBcp47TagOnDisplayResources@CDisplayLanguageLocalData@@IEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CDisplayLanguageLocalData::IsResourceInstalled(
        CDisplayLanguageLocalData *this,
        const unsigned __int16 *a2,
        bool *a3)
{
  int v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  *a3 = 0;
  if ( CDisplayLanguageLocalData::_FindBcp47TagOnDisplayResources(this, a2, &v5) >= 0 )
    *a3 = 1;
  return 0LL;
}
