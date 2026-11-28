/*
 * XREFs of ?CreateInstance@CCHTQuickIME_ChangeImeVersion@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004ED0C
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x18014A020 (-GetSetting@CLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ??0CCHTQuickIME_ChangeImeVersion@DataModel@SystemSettings@@QEAA@XZ @ 0x18004C4C4 (--0CCHTQuickIME_ChangeImeVersion@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHTQuickIMEData@@@Z @ 0x18014259C (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAAJ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHTQuickIME_ChangeImeVersion::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  SystemSettings::DataModel::CCHTQuickIME_ChangeImeVersion *v3; // rbx
  SystemSettings::DataModel::CCHTQuickIME_ChangeImeVersion *v4; // rax
  SystemSettings::DataModel::CCHTQuickIME_ChangeImeVersion *v5; // rdi
  SystemSettings::DataModel::CCHTQuickIME_ChangeImeVersion *v6; // rcx
  struct SystemSettings::DataModel::ISettingItem *v7; // rsi
  signed int DataInstance; // edi
  struct SystemSettings::DataModel::ISettingItem *v9; // rax

  *a2 = 0LL;
  v3 = 0LL;
  v4 = (SystemSettings::DataModel::CCHTQuickIME_ChangeImeVersion *)operator new(
                                                                     0x110uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  v6 = 0LL;
  v7 = 0LL;
  if ( v4 )
  {
    memset_0(v4, 0, 0x110uLL);
    v3 = SystemSettings::DataModel::CCHTQuickIME_ChangeImeVersion::CCHTQuickIME_ChangeImeVersion(v5);
    v6 = v3;
    v7 = v3;
  }
  DataInstance = v6 == 0LL ? 0x8007000E : 0;
  v9 = v7;
  if ( v6 )
  {
    DataInstance = CLanguageIMELogicSingleton<CCHTQuickIMEData,&_GUID const GUID_NULL>::GetDataInstance(
                     v6,
                     (char *)v7 + 248);
    v9 = v7;
    if ( DataInstance >= 0 )
    {
      *((_QWORD *)v3 + 32) = &stru_1802F10D0;
      v3 = 0LL;
      *a2 = v7;
      v9 = 0LL;
    }
  }
  if ( v9 )
    (*(void (__fastcall **)(SystemSettings::DataModel::CCHTQuickIME_ChangeImeVersion *))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)DataInstance;
}
