/*
 * XREFs of ?get_IsEnabled@ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18015AB50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsLightColor@ColorCheckHelper@@YA_NK@Z @ 0x180158A80 (-IsLightColor@ColorCheckHelper@@YA_NK@Z.c)
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x180176BD8 (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x1801773FC (-get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorPrevalence::get_IsEnabled(
        SystemSettings::Personalization::ColorSetting_ColorPrevalence *this,
        bool *a2)
{
  __int64 v3; // rcx
  int IsEnabled; // edi
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v8; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int8 v9; // [rsp+39h] [rbp+11h]
  unsigned __int8 v10; // [rsp+3Ah] [rbp+12h]
  unsigned __int8 v11; // [rsp+3Bh] [rbp+13h]

  *a2 = 0;
  IsEnabled = SystemSettings::Personalization::ColorSingleton::get_IsEnabled(this, (unsigned __int8 *)a2);
  if ( IsEnabled < 0 )
  {
    v5 = 301LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)IsEnabled);
    return (unsigned int)IsEnabled;
  }
  if ( *a2 )
  {
    IsEnabled = SystemSettings::Personalization::ColorSingleton::GetColor(v3, 8LL, &v8);
    if ( IsEnabled < 0 )
    {
      v5 = 307LL;
      goto LABEL_3;
    }
    *a2 = !ColorCheckHelper::IsLightColor((ColorCheckHelper *)(v11 | ((v10 | ((v9 | (v8 << 8)) << 8)) << 8)));
  }
  return 0LL;
}
