/*
 * XREFs of ?OnSingletonDeinit@?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@MEAAXXZ @ 0x1800FAE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::OnSingletonDeinit(
        __int64 a1)
{
  void *v1; // rax

  v1 = *(void **)(a1 + 168);
  *(_QWORD *)(a1 + 168) = 0LL;
  if ( v1 )
    operator delete(v1);
}
