/*
 * XREFs of ?GetProperty@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F1D90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800BB1E8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DAF68 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EF30C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F35AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationPhoneActivate::GetProperty(
        SystemSettings::DataModel::CActivationPhoneActivate *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  HSTRING v4; // rbx
  unsigned int v6; // edi
  const unsigned __int16 *v7; // r8
  HSTRING *v8; // r8
  int ResourceStringById; // eax
  const WCHAR *StringRawBuffer; // rcx
  const unsigned __int16 *v11; // r8
  int Boolean; // eax
  HSTRING string; // [rsp+48h] [rbp+20h] BYREF

  v4 = 0LL;
  string = 0LL;
  v6 = 0;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180291A18, (const unsigned __int16 *)a3) )
  {
    WindowsDeleteString(0LL);
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Activation_PhoneActivateDescription",
                           &string,
                           v8);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ResourceStringById);
      v4 = string;
      goto LABEL_12;
    }
    v4 = string;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180291A90, v7) )
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180291AA8, v11) )
        goto LABEL_12;
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
      goto LABEL_10;
    }
    StringRawBuffer = (const WCHAR *)&unk_1802EBC14;
  }
  Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3, (unsigned int)v11);
LABEL_10:
  v6 = Boolean;
  if ( Boolean < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Boolean);
LABEL_12:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  WindowsDeleteString(v4);
  return v6;
}
