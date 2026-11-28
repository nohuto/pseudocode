/*
 * XREFs of ?GetPossibleValues@CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800321E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Is106Keyboard@CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x180032B50 (-Is106Keyboard@CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBoxATRegListItem@23@_K@Z @ 0x1800344A4 (-MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBox.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPossibleValues@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800CC470 (-GetPossibleValues@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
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
                                   (const struct SystemSettings::DataModel::CInBoxATRegListItem *)&unk_1803E18D0,
                                   4uLL);
    if ( OptionsWithCustomListItems < 0 )
    {
      v5 = 1396LL;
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
                                   (const struct SystemSettings::DataModel::CInBoxATRegListItem *)&unk_1803E1850,
                                   3uLL);
    if ( OptionsWithCustomListItems < 0 )
    {
      v5 = 1400LL;
      goto LABEL_4;
    }
  }
  OptionsWithCustomListItems = SystemSettings::DataModel::CInBoxATRegListSetting::GetPossibleValues(this, a2);
  if ( OptionsWithCustomListItems < 0 )
  {
    v5 = 1403LL;
    goto LABEL_4;
  }
  return 0LL;
}
