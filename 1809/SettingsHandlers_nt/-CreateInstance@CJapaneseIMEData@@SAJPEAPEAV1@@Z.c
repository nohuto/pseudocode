/*
 * XREFs of ?CreateInstance@CJapaneseIMEData@@SAJPEAPEAV1@@Z @ 0x18016452C
 * Callers:
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@QEAAJPEAPEAVCJapaneseIMEData@@@Z @ 0x1801425E0 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1-CLSID_CImeSettingsJpn@@3U_GU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ??_GCJapaneseIMEData@@QEAAPEAXI@Z @ 0x180163FC8 (--_GCJapaneseIMEData@@QEAAPEAXI@Z.c)
 *     ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x18016BED4 (-_Initialize@CJapaneseIMEData@@AEAAJXZ.c)
 */

__int64 __fastcall CJapaneseIMEData::CreateInstance(struct CJapaneseIMEData **a1)
{
  int v2; // edi
  _WORD *v3; // rax
  _WORD *v4; // rbx

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0x20uLL);
    v4[10] = 1;
    *((_QWORD *)v4 + 3) = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v2 = CJapaneseIMEData::_Initialize((CJapaneseIMEData *)v4);
    if ( v2 < 0 )
      CJapaneseIMEData::`scalar deleting destructor'((CJapaneseIMEData *)v4);
    else
      *a1 = (struct CJapaneseIMEData *)v4;
  }
  return (unsigned int)v2;
}
