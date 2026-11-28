/*
 * XREFs of ?GetPossibleValues@MagnifierModifierKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180071090
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBoxATRegListItem@23@_K@Z @ 0x18007C7D8 (-MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBox.c)
 *     ?GetPossibleValues@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18007CAB0 (-GetPossibleValues@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?Is106Keyboard@DataModel@SystemSettings@@YA_NXZ @ 0x18007D20C (-Is106Keyboard@DataModel@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierModifierKeySetting::GetPossibleValues(
        SystemSettings::DataModel::MagnifierModifierKeySetting *this,
        struct IInspectable **a2)
{
  int OptionsWithCustomListItems; // eax
  int v5; // eax
  wil::details::in1diag3 *v6; // rcx
  int PossibleValues; // eax
  wil::details::in1diag3 *v8; // rcx
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  if ( SystemSettings::DataModel::Is106Keyboard(this) )
  {
    OptionsWithCustomListItems = SystemSettings::DataModel::CInBoxATRegListSetting::MakeOptionsWithCustomListItems(
                                   this,
                                   (const struct SystemSettings::DataModel::CInBoxATRegListItem *)&unk_180398750,
                                   5uLL);
    if ( OptionsWithCustomListItems >= 0 )
    {
LABEL_5:
      PossibleValues = SystemSettings::DataModel::CInBoxATRegListSetting::GetPossibleValues(this, a2);
      v8 = retaddr;
      if ( PossibleValues >= 0 )
        return 0LL;
LABEL_8:
      wil::details::in1diag3::Throw_Hr(
        v8,
        (void *)0x1E4,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)PossibleValues);
      __debugbreak();
      JUMPOUT(0x18007115ELL);
    }
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1DD,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)OptionsWithCustomListItems);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x1E7,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
                             v10);
    }
  }
  else
  {
    v5 = SystemSettings::DataModel::CInBoxATRegListSetting::MakeOptionsWithCustomListItems(
           this,
           (const struct SystemSettings::DataModel::CInBoxATRegListItem *)&unk_1803986B0,
           4uLL);
    v6 = retaddr;
    if ( v5 >= 0 )
      goto LABEL_5;
  }
  wil::details::in1diag3::Throw_Hr(
    v6,
    (void *)0x1E1,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
    (const char *)(unsigned int)v5);
  goto LABEL_8;
}
