/*
 * XREFs of ?GetPossibleValues@CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180041E10
 * Callers:
 *     <none>
 * Callees:
 *     ?Is106Keyboard@CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800429CC (-Is106Keyboard@CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBoxATRegListItem@23@_K@Z @ 0x1800445F8 (-MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBox.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPossibleValues@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800E93A0 (-GetPossibleValues@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorKeyboardModifierSetting::GetPossibleValues(
        SystemSettings::DataModel::CNarratorKeyboardModifierSetting *this,
        struct IInspectable **a2)
{
  int OptionsWithCustomListItems; // ebx
  __int64 v5; // rdx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( SystemSettings::DataModel::CNarratorKeyboardModifierSetting::Is106Keyboard(this) )
  {
    OptionsWithCustomListItems = SystemSettings::DataModel::CInBoxATRegListSetting::MakeOptionsWithCustomListItems(
                                   this,
                                   (const struct SystemSettings::DataModel::CInBoxATRegListItem *)&unk_180367750,
                                   4uLL);
    if ( OptionsWithCustomListItems < 0 )
    {
      v5 = 1403LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)OptionsWithCustomListItems,
        v7);
      return (unsigned int)OptionsWithCustomListItems;
    }
  }
  else
  {
    OptionsWithCustomListItems = SystemSettings::DataModel::CInBoxATRegListSetting::MakeOptionsWithCustomListItems(
                                   this,
                                   (const struct SystemSettings::DataModel::CInBoxATRegListItem *)&unk_1803676D0,
                                   3uLL);
    if ( OptionsWithCustomListItems < 0 )
    {
      v5 = 1407LL;
      goto LABEL_4;
    }
  }
  OptionsWithCustomListItems = SystemSettings::DataModel::CInBoxATRegListSetting::GetPossibleValues(this, a2);
  if ( OptionsWithCustomListItems < 0 )
  {
    v5 = 1410LL;
    goto LABEL_4;
  }
  return 0LL;
}
