/*
 * XREFs of ?GetProperty@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18011E3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memcpy_0 @ 0x180019888 (memcpy_0.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032A38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180095A68 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800A17C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800BABA0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_IsConfigurableIME@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAA_NPEBG@Z @ 0x18011F5A4 (-_IsConfigurableIME@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAA_NPEBG@Z.c)
 *     ?_UpdateRemovableState@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x18011F610 (-_UpdateRemovableState@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?CreateInstance_LanguageIMESettingsDB@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x18013E3E0 (-CreateInstance_LanguageIMESettingsDB@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::GetProperty(
        SystemSettings::DataModel::CLangugeInputMethodSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  unsigned int Instance_LanguageIMESettingsDB; // esi
  const WCHAR *StringRawBuffer; // rax
  char v8; // bl
  const WCHAR *v9; // rbp
  const WCHAR *v10; // rcx
  bool v12; // zf
  int v13; // eax
  char v14; // cl
  struct IInspectable **v15; // r8
  wchar_t *v16; // rcx
  SystemSettings::DataModel::CLangugeInputMethodSetting *v17; // rcx
  struct IInspectable **v18; // rbx
  _BYTE v20[1952]; // [rsp+30h] [rbp-7B8h] BYREF

  WindowsGetStringRawBuffer(a2, 0LL);
  *a3 = 0LL;
  Instance_LanguageIMESettingsDB = -2147024809;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v8 = 1;
  v9 = StringRawBuffer;
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Name", -1, 1) == 2 )
  {
    v10 = (const WCHAR *)((char *)this + 632);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v10, a3);
  }
  if ( CompareStringOrdinal(v9, -1, L"TileText", -1, 1) == 2 )
  {
    v10 = (const WCHAR *)((char *)this + 256);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v10, a3);
  }
  if ( CompareStringOrdinal(v9, -1, L"IsInstallable", -1, 1) == 2 )
  {
    if ( !*((_BYTE *)this + 1665) )
    {
      if ( *((_DWORD *)this + 414) != 1 )
        goto LABEL_30;
      goto LABEL_9;
    }
    goto LABEL_29;
  }
  if ( CompareStringOrdinal(v9, -1, L"IsRemovable", -1, 1) == 2 )
  {
    v13 = *((_DWORD *)this + 63);
    if ( !v13 )
    {
      SystemSettings::DataModel::CLangugeInputMethodSetting::_UpdateRemovableState(this, 0);
      v13 = *((_DWORD *)this + 63);
    }
    v14 = v13 == 1;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v14, a3);
  }
  if ( CompareStringOrdinal(v9, -1, L"ActionDescription", -1, 1) == 2 )
  {
    v16 = L"SystemSettings_Language_RemoveInputMethod_ActionDescription";
    if ( !*((_BYTE *)this + 1665) )
      v16 = L"SystemSettings_Language_AddInputMethod_ActionDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v16, a3, v15);
  }
  if ( CompareStringOrdinal(v9, -1, L"IsImmersiveIME", -1, 1) == 2 )
  {
    if ( *((_DWORD *)this + 414) == 1 )
    {
LABEL_9:
      v12 = *((_BYTE *)this + 1661) == 0;
      goto LABEL_28;
    }
LABEL_29:
    v8 = 0;
    goto LABEL_30;
  }
  if ( CompareStringOrdinal(v9, -1, L"IMEOptionsDescription", -1, 1) == 2 )
  {
    v16 = L"SystemSettings_Language_IMEOptionsDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v16, a3, v15);
  }
  if ( CompareStringOrdinal(v9, -1, L"IsConfigurableIME", -1, 1) == 2 )
  {
    if ( *((_DWORD *)this + 414) != 1 || !*((_BYTE *)this + 1661) )
      goto LABEL_29;
    v12 = !SystemSettings::DataModel::CLangugeInputMethodSetting::_IsConfigurableIME(
             v17,
             (const unsigned __int16 *)this + 572);
LABEL_28:
    if ( v12 )
      goto LABEL_29;
LABEL_30:
    v14 = v8;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v14, a3);
  }
  if ( CompareStringOrdinal(v9, -1, L"DynamicSettingsDatabaseValue", -1, 1) == 2 && !*((_BYTE *)this + 248) )
  {
    v18 = (struct IInspectable **)((char *)this + 2200);
    if ( *((_QWORD *)this + 275)
      || (memcpy_0(v20, (char *)this + 256, 0x794uLL),
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 275),
          Instance_LanguageIMESettingsDB = SystemSettings::DataModel::CreateInstance_LanguageIMESettingsDB(
                                             v20,
                                             (char *)this + 2200),
          *v18) )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 275);
      Instance_LanguageIMESettingsDB = 0;
      *a3 = *v18;
    }
  }
  return Instance_LanguageIMESettingsDB;
}
