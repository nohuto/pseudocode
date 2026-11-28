/*
 * XREFs of ?CreateInstance@CCHSPinyinIME_AppearanceLink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013760C
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1801489D0 (-GetSetting@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_AppearanceLink@DataModel@SystemSettings@@QEAA@XZ @ 0x180129DF4 (--0CCHSPinyinIME_AppearanceLink@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSPinyinIMEData@@@Z @ 0x18014248C (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_AppearanceLink::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_AppearanceLink *v3; // rbx
  SystemSettings::DataModel::CCHSPinyinIME_AppearanceLink *v4; // rax
  SystemSettings::DataModel::CCHSPinyinIME_AppearanceLink *v5; // rcx
  struct SystemSettings::DataModel::ISettingItem *v6; // rsi
  signed int DataInstance; // edi
  struct SystemSettings::DataModel::ISettingItem *v8; // rax

  *a2 = 0LL;
  v3 = 0LL;
  v4 = (SystemSettings::DataModel::CCHSPinyinIME_AppearanceLink *)operator new(
                                                                    0x108uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0LL;
  v6 = 0LL;
  if ( v4 )
  {
    v3 = SystemSettings::DataModel::CCHSPinyinIME_AppearanceLink::CCHSPinyinIME_AppearanceLink(v4);
    v5 = v3;
    v6 = v3;
  }
  DataInstance = v5 == 0LL ? 0x8007000E : 0;
  v8 = v6;
  if ( v5 )
  {
    DataInstance = CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::GetDataInstance(
                     v5,
                     (char *)v6 + 256);
    v8 = v6;
    if ( DataInstance >= 0 )
    {
      *((_QWORD *)v3 + 31) = &stru_1802ED970;
      v3 = 0LL;
      *a2 = v6;
      v8 = 0LL;
    }
  }
  if ( v8 )
    (*(void (__fastcall **)(SystemSettings::DataModel::CCHSPinyinIME_AppearanceLink *))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)DataInstance;
}
