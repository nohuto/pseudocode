/*
 * XREFs of ?CreateInstance@CLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x18013E130
 * Callers:
 *     ?CreateInstance_LanguageIMESettingsDB@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x18013E3E0 (-CreateInstance_LanguageIMESettingsDB@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE.c)
 * Callees:
 *     memcpy_0 @ 0x180019888 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@@12@XZ @ 0x180128560 (--$Make@VCLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageIMESettingsCHTChangjieDB::CreateInstance(
        const void *a1,
        _QWORD *a2)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, _QWORD *); // rbx
  signed int v5; // edi
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageIMESettingsCHTChangjieDB,>(&v7);
  v4 = v7;
  v5 = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    v5 = (**v7)(v7, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a2);
    if ( v5 >= 0 )
      memcpy_0(v4 + 4, a1, 0x794uLL);
  }
  if ( v4 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v4)[2])(v4);
  return (unsigned int)v5;
}
