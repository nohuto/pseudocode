/*
 * XREFs of ?GetProperty@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D50C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180095A68 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800A17C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800BAB28 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationTroubleshooter::GetProperty(
        SystemSettings::DataModel::CActivationTroubleshooter *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  HSTRING v3; // rbx
  unsigned int v4; // edi
  int v7; // ecx
  const unsigned __int16 *v8; // r8
  HSTRING *v9; // r8
  int ResourceStringById; // eax
  const WCHAR *StringRawBuffer; // rcx
  int Boolean; // eax
  const unsigned __int16 *v13; // r8
  HSTRING string; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  v4 = 0;
  if ( !a3 )
  {
    v4 = -2147024809;
    v7 = -2147024809;
LABEL_14:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
    goto LABEL_15;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E0C10, (const unsigned __int16 *)a3) )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Activation_TroubleshooterDescription",
                           &string,
                           v9);
    v4 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ResourceStringById);
      v3 = string;
      goto LABEL_15;
    }
    v3 = string;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E0BF8, v8) )
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E0C30, v13) )
        goto LABEL_15;
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
      goto LABEL_12;
    }
    StringRawBuffer = (const WCHAR *)&unk_18034C098;
  }
  Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3);
LABEL_12:
  v4 = Boolean;
  if ( Boolean < 0 )
  {
    v7 = Boolean;
    goto LABEL_14;
  }
LABEL_15:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  WindowsDeleteString(v3);
  return v4;
}
