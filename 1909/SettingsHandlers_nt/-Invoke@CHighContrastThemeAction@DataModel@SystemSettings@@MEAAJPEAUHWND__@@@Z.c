/*
 * XREFs of ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800DF600
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x1800DD444 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 *     ?GetActiveHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1800DE538 (-GetActiveHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetHCThemeById@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBGPEAPEAVCHighContrastTheme@23@@Z @ 0x1800DE5F4 (-GetHCThemeById@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBGPEAPEAVCHighContrastTheme.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x1800DF9C8 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 *     ?SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z @ 0x1800DFD08 (-SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CHighContrastThemeAction::Invoke(const WCHAR **this, HWND a2)
{
  RTL_SRWLOCK *v3; // rcx
  int HCThemeById; // ebx
  int v5; // eax
  int v6; // eax
  RTL_SRWLOCK *v7; // rcx
  const WCHAR *StringRawBuffer; // rax
  unsigned int *v10[2]; // [rsp+30h] [rbp-10h] BYREF
  int v11; // [rsp+60h] [rbp+20h] BYREF
  struct SystemSettings::DataModel::CHighContrastTheme *v12; // [rsp+70h] [rbp+30h] BYREF
  HSTRING string; // [rsp+78h] [rbp+38h] BYREF

  v10[1] = (unsigned int *)-2LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  HCThemeById = SystemSettings::DataModel::CHighContrastHelper::GetHCThemeById(v3, this[27], &v12);
  if ( HCThemeById >= 0 )
  {
    v5 = *((_DWORD *)this + 56);
    v6 = v5 == 2
       ? SystemSettings::DataModel::CHighContrastHelper::PerformOperation(&qword_180366970, v12, 5LL)
       : SystemSettings::DataModel::CHighContrastTheme::SaveOrDiscardChanges(v12, v5 != 0);
    HCThemeById = v6;
    if ( v6 >= 0 )
    {
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      if ( (int)SystemSettings::DataModel::CHighContrastHelper::GetActiveHCTheme(v7, &string) >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(this[27], -1, StringRawBuffer, -1, 1) != 2 )
        {
          v11 = 3;
          v10[0] = (unsigned int *)&v11;
          SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
            (__int64)&qword_180366970,
            v10);
        }
      }
      WindowsDeleteString(string);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)HCThemeById;
}
