/*
 * XREFs of ?GetDataInstance@?$CLanguageIMELogicSingleton@VCKoreanIMEData@@$1?CLSID_CImeSettingsKor@@3U_GUID@@B@@QEAAJPEAPEAVCKoreanIMEData@@@Z @ 0x180135D60
 * Callers:
 *     ?CreateInstance@CKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180130F90 (-CreateInstance@CKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@SAJPEBGPEBUListOptions.c)
 *     ?CreateInstance@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180131040 (-CreateInstance@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIt.c)
 *     ?CreateInstance@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1801310DC (-CreateInstance@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISetti.c)
 * Callees:
 *     ?CreateInstance@CKoreanIMEData@@SAJPEAPEAV1@@Z @ 0x1801551E4 (-CreateInstance@CKoreanIMEData@@SAJPEAPEAV1@@Z.c)
 */

__int64 __fastcall CLanguageIMELogicSingleton<CKoreanIMEData,&_GUID const CLSID_CImeSettingsKor>::GetDataInstance(
        __int64 a1,
        struct CKoreanIMEData **a2)
{
  __int64 result; // rax
  struct CKoreanIMEData *v3; // rcx

  *a2 = 0LL;
  result = 0LL;
  v3 = qword_1804667E0;
  if ( !qword_1804667E0 )
  {
    result = CKoreanIMEData::CreateInstance(&qword_1804667E0);
    if ( (int)result < 0 )
      return result;
    v3 = qword_1804667E0;
  }
  *a2 = v3;
  return result;
}
