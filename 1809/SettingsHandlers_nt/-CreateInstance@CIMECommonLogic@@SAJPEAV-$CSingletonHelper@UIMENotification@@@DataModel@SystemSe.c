/*
 * XREFs of ?CreateInstance@CIMECommonLogic@@SAJPEAV?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@AEBU_GUID@@PEAPEAV1@@Z @ 0x18016448C
 * Callers:
 *     ?GetLogicInstance@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAAJPEAPEAVCIMECommonLogic@@@Z @ 0x1801427DC (-GetLogicInstance@-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1-CLSID_TCIMECOMPONENTMGR@.c)
 *     ?GetLogicInstance@?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@QEAAJPEAPEAVCIMECommonLogic@@@Z @ 0x180142830 (-GetLogicInstance@-$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1-CLSID_CImeSettingsJpn@@3U_G.c)
 *     ?Invoke@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18014D790 (-Invoke@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 */

__int64 __fastcall CIMECommonLogic::CreateInstance(__int64 a1, _OWORD *a2, _QWORD *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  __int64 result; // rax

  *a3 = 0LL;
  v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x28uLL);
    *v7 = 0LL;
    v7[1] = 0LL;
    v7[2] = 0LL;
    v7[3] = 0LL;
    v7[4] = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  result = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    *v7 = a1;
    *(_OWORD *)(v7 + 1) = *a2;
    *a3 = v7;
  }
  return result;
}
