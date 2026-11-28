/*
 * XREFs of ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800DE4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AF6A0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800AF700 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800BA744 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInstance@CHighContrastThemeAction@DataModel@SystemSettings@@SAJPEBGW4EThemeAction@23@PEAPEAV123@@Z @ 0x1800DDE08 (-CreateInstance@CHighContrastThemeAction@DataModel@SystemSettings@@SAJPEBGW4EThemeAction@23@PEAP.c)
 *     ?_GetHCColorIndex@CHighContrastTheme@DataModel@SystemSettings@@AEAAHPEBG@Z @ 0x1800E058C (-_GetHCColorIndex@CHighContrastTheme@DataModel@SystemSettings@@AEAAHPEBG@Z.c)
 *     ?_IsCustomTheme@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800E06B0 (-_IsCustomTheme@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800E0800 (-_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E0D24 (-_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::GetProperty(
        SystemSettings::DataModel::CHighContrastTheme *this,
        HSTRING string,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // r14
  unsigned int v6; // r8d
  const WCHAR *v7; // rcx
  char IsCustomTheme; // al
  int Instance; // ebx
  SystemSettings::DataModel::CHighContrastTheme *v11; // rcx
  int HCColorIndex; // eax
  unsigned int v13; // ecx
  __int64 (__fastcall ***v15)(_QWORD, GUID *, struct IInspectable **); // [rsp+70h] [rbp+30h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"HighContrastName", -1, 1) == 2 )
  {
    v7 = (const WCHAR *)*((_QWORD *)this + 33);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v7, a3, v6);
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"HighContrastId", -1, 1) == 2 )
  {
    v7 = (const WCHAR *)*((_QWORD *)this + 32);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v7, a3, v6);
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsCustomTheme", -1, 1) == 2 )
  {
    IsCustomTheme = SystemSettings::DataModel::CHighContrastTheme::_IsCustomTheme(this);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsCustomTheme, a3);
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsModified", -1, 1) == 2
    || CompareStringOrdinal(StringRawBuffer, -1, L"CanApply", -1, 1) == 2 )
  {
    IsCustomTheme = SystemSettings::DataModel::CHighContrastTheme::_IsModified(this);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsCustomTheme, a3);
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ApplyAction", -1, 1) == 2 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    Instance = SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(
                 *((const unsigned __int16 **)this + 32),
                 0,
                 (__int64 *)&v15);
    if ( Instance >= 0 )
      Instance = (**v15)(v15, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3);
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    return (unsigned int)Instance;
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"CancelAction", -1, 1) == 2 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    Instance = SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(
                 *((const unsigned __int16 **)this + 32),
                 1,
                 (__int64 *)&v15);
    if ( Instance >= 0 )
      Instance = (**v15)(v15, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3);
    goto LABEL_23;
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"DeleteAction", -1, 1) == 2 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    Instance = SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(
                 *((const unsigned __int16 **)this + 32),
                 2,
                 (__int64 *)&v15);
    if ( Instance >= 0 )
      Instance = (**v15)(v15, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3);
    goto LABEL_23;
  }
  Instance = SystemSettings::DataModel::CHighContrastTheme::_MakeSureThemeLoaded(this);
  if ( Instance >= 0 )
  {
    Instance = -2147024809;
    HCColorIndex = SystemSettings::DataModel::CHighContrastTheme::_GetHCColorIndex(
                     v11,
                     (const unsigned __int16 *)StringRawBuffer);
    if ( HCColorIndex < 0 )
    {
      v13 = (unsigned int)v15;
    }
    else
    {
      Instance = 0;
      v13 = *((_DWORD *)this + 2 * HCColorIndex + 70);
    }
    if ( Instance >= 0 )
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateUInt32(v13, a3);
  }
  return (unsigned int)Instance;
}
