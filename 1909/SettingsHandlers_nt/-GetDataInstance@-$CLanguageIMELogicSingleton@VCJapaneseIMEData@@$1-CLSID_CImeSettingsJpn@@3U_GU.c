/*
 * XREFs of ?GetDataInstance@?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@QEAAJPEAPEAVCJapaneseIMEData@@@Z @ 0x1801413C4
 * Callers:
 *     ??0JapaneseIme_NewImeSettingDescription_Plugin@DataModel@SystemSettings@@QEAA@XZ @ 0x180061A90 (--0JapaneseIme_NewImeSettingDescription_Plugin@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::GetDataInstance(
        __int64 a1,
        __int64 *a2)
{
  __int64 result; // rax
  __int64 v3; // r8
  void *v5; // rax
  void *v6; // rcx

  *a2 = 0LL;
  result = 0LL;
  v3 = qword_180369958;
  if ( qword_180369958 )
    goto LABEL_5;
  qword_180369958 = 0LL;
  v5 = operator new(1uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = qword_180369958;
  v6 = v5;
  if ( v5 )
    v3 = (__int64)v5;
  qword_180369958 = v3;
  result = v5 == 0LL ? 0x8007000E : 0;
  if ( v6 )
LABEL_5:
    *a2 = v3;
  return result;
}
