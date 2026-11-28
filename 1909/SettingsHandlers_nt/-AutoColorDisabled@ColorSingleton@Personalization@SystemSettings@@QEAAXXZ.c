/*
 * XREFs of ?AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801779C8
 * Callers:
 *     ?Invoke@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180159540 (-Invoke@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18015A230 (-SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@F.c)
 *     ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18015C4E0 (-SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foun.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x1800DD444 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 *     ?GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z @ 0x180177A44 (-GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z.c)
 */

void __fastcall SystemSettings::Personalization::ColorSingleton::AutoColorDisabled(
        SystemSettings::Personalization::ColorSingleton *this)
{
  SystemSettings::Personalization::ColorSingleton *v1; // [rsp+30h] [rbp+8h] BYREF
  SystemSettings::Personalization::ColorSingleton **v2; // [rsp+38h] [rbp+10h] BYREF

  v1 = this;
  LOBYTE(v1) = 0;
  if ( (int)SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
              (HKEY)this,
              L"Control Panel\\Desktop",
              L"AutoColorization",
              (unsigned __int8 *)&v1) >= 0 )
  {
    if ( (_BYTE)v1 )
    {
      LODWORD(v1) = 1;
      v2 = &v1;
      SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
        (__int64)&SystemSettings::Personalization::g_ColorSingleton,
        (unsigned int **)&v2);
    }
  }
}
