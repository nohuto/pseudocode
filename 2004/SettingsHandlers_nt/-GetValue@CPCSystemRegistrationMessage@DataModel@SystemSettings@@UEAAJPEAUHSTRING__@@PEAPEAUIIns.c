/*
 * XREFs of ?GetValue@CPCSystemRegistrationMessage@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180088080
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@?$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18005C690 (-GetValue@-$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISe.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005D0F4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC20 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC94 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemRegistrationMessage::GetValue(
        SystemSettings::DataModel::CPCSystemRegistrationMessage *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  HSTRING v5; // rbx
  const WCHAR *StringRawBuffer; // rax
  HSTRING *v8; // r8
  int ResourceStringById; // eax
  unsigned int v10; // edi
  const WCHAR *v11; // rax
  int Value; // eax
  HSTRING string; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0LL;
  string = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"HyperlinkText", -1, 0) == 2 )
  {
    WindowsDeleteString(0LL);
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Language_IME_LearnMoreHyperlinkDescription",
                           &string,
                           v8);
    v10 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)ResourceStringById);
      v5 = string;
      goto LABEL_8;
    }
    v5 = string;
    v11 = WindowsGetStringRawBuffer(string, 0LL);
    Value = SystemSettings::DataModel::PropValueHelper::CreateString(v11, a3);
  }
  else
  {
    Value = SystemSettings::DataModel::CDisplayStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
              (__int64)this,
              (__int64)a2,
              a3);
  }
  v10 = Value;
  if ( Value < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)Value);
LABEL_8:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
  WindowsDeleteString(v5);
  return v10;
}
