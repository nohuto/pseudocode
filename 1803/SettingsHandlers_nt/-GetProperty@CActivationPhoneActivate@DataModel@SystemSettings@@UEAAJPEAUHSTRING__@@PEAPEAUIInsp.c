/*
 * XREFs of ?GetProperty@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C9C40
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180090114 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180099E30 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800B0B08 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationPhoneActivate::GetProperty(
        SystemSettings::DataModel::CActivationPhoneActivate *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  HSTRING v5; // rbx
  unsigned int v6; // edi
  const unsigned __int16 *v7; // r8
  HSTRING *v8; // r8
  int ResourceStringById; // eax
  const WCHAR *StringRawBuffer; // rcx
  int Boolean; // eax
  const unsigned __int16 *v12; // r8
  HSTRING string; // [rsp+48h] [rbp+20h] BYREF

  v5 = 0LL;
  v6 = 0;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E57D0, (const unsigned __int16 *)a3) )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Activation_PhoneActivateDescription",
                           &string,
                           v8);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ResourceStringById);
      v5 = string;
      goto LABEL_12;
    }
    v5 = string;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E57B8, v7) )
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E57F0, v12) )
        goto LABEL_12;
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
      goto LABEL_10;
    }
    StringRawBuffer = (const WCHAR *)&unk_1803ACEF4;
  }
  Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3);
LABEL_10:
  v6 = Boolean;
  if ( Boolean < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Boolean);
LABEL_12:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  WindowsDeleteString(v5);
  return v6;
}
