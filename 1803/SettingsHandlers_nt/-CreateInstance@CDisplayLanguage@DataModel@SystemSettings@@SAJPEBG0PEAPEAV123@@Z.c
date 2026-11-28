/*
 * XREFs of ?CreateInstance@CDisplayLanguage@DataModel@SystemSettings@@SAJPEBG0PEAPEAV123@@Z @ 0x180040DA8
 * Callers:
 *     ?HandleNotification@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180043C50 (-HandleNotification@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@UEAAXAEAU_Lan.c)
 *     ?SetCurrentIndex@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x180045488 (-SetCurrentIndex@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CAutoMemPtr@VCDisplayLanguage@DataModel@SystemSettings@@@@QEAA@XZ @ 0x180040218 (--1-$CAutoMemPtr@VCDisplayLanguage@DataModel@SystemSettings@@@@QEAA@XZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800CC160 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDisplayLanguage::CreateInstance(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        struct SystemSettings::DataModel::CDisplayLanguage **a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rdi
  signed int v8; // ebx
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (__int64)v6;
  if ( v6 )
  {
    *v6 = 0LL;
    v6[1] = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  v10 = v7;
  v8 = v7 == 0 ? 0x8007000E : 0;
  if ( !v7 )
  {
LABEL_12:
    if ( v8 >= 0 )
    {
      v10 = 0LL;
      *a3 = (struct SystemSettings::DataModel::CDisplayLanguage *)v7;
    }
    goto LABEL_14;
  }
  if ( a1 )
    v8 = Windows::Internal::String::_InitializeHelper((Windows::Internal::String *)(v7 + 8), a1);
  else
    v8 = -2147467261;
  if ( v8 >= 0 )
  {
    if ( a2 )
      v8 = Windows::Internal::String::_InitializeHelper((Windows::Internal::String *)v7, a2);
    else
      v8 = -2147467261;
    goto LABEL_12;
  }
LABEL_14:
  CAutoMemPtr<SystemSettings::DataModel::CDisplayLanguage>::~CAutoMemPtr<SystemSettings::DataModel::CDisplayLanguage>(&v10);
  return (unsigned int)v8;
}
