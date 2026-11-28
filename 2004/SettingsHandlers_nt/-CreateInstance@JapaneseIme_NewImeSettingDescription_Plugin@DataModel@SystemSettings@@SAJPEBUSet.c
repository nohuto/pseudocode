/*
 * XREFs of ?CreateInstance@JapaneseIme_NewImeSettingDescription_Plugin@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800F7640
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VJapaneseIme_NewImeSettingDescription_Plugin@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VJapaneseIme_NewImeSettingDescription_Plugin@DataModel@SystemSettings@@@12@XZ @ 0x1800F75A0 (--$Make@VJapaneseIme_NewImeSettingDescription_Plugin@DataModel@SystemSettings@@$$V@Details@WRL@M.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription_Plugin::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // edi
  SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription_Plugin *v5; // rcx
  SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription_Plugin *v7; // [rsp+50h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription_Plugin,>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
    {
      *((_QWORD *)v7 + 11) = *((_QWORD *)a1 + 5);
      v5 = v7;
    }
    *((_QWORD *)v5 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription_Plugin *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v7)(
           v7,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    v5 = v7;
  }
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription_Plugin *, _QWORD))(*(_QWORD *)v5 + 16LL))(
      v5,
      *(_QWORD *)v5);
  }
  return v4;
}
