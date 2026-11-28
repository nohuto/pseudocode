/*
 * XREFs of ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180064820
 * Callers:
 *     <none>
 * Callees:
 *     ?SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z @ 0x180064210 (-SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z.c)
 *     ?GetActiveHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180065760 (-GetActiveHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetHCThemeById@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBGPEAPEAVCHighContrastTheme@23@@Z @ 0x1800658DC (-GetHCThemeById@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBGPEAPEAVCHighContrastTheme.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x180065B7C (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180067DE0 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CHighContrastThemeAction::Invoke(const unsigned __int16 **this, HWND a2)
{
  int HCThemeById; // edi
  struct SystemSettings::DataModel::CHighContrastTheme *v4; // rbx
  int v5; // eax
  int v6; // eax
  SystemSettings::DataModel::CHighContrastHelper *v7; // rcx
  const WCHAR *StringRawBuffer; // rax
  _QWORD v10[2]; // [rsp+30h] [rbp-10h] BYREF
  int v11; // [rsp+60h] [rbp+20h] BYREF
  HSTRING string; // [rsp+70h] [rbp+30h] BYREF
  struct SystemSettings::DataModel::CHighContrastTheme *v13; // [rsp+78h] [rbp+38h] BYREF

  v10[1] = -2LL;
  v13 = 0LL;
  HCThemeById = SystemSettings::DataModel::CHighContrastHelper::GetHCThemeById(
                  (SystemSettings::DataModel::CHighContrastHelper *)this,
                  this[27],
                  &v13);
  v4 = v13;
  if ( HCThemeById >= 0 )
  {
    v5 = *((_DWORD *)this + 56);
    v6 = v5 == 2
       ? SystemSettings::DataModel::CHighContrastHelper::PerformOperation(&off_180392D10, v13, 5LL)
       : SystemSettings::DataModel::CHighContrastTheme::SaveOrDiscardChanges((LPVOID *)v13, v5 != 0);
    HCThemeById = v6;
    if ( v6 >= 0 )
    {
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      if ( (int)SystemSettings::DataModel::CHighContrastHelper::GetActiveHCTheme(v7, &string) >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal((LPCWCH)this[27], -1, StringRawBuffer, -1, 1) != 2 )
        {
          v11 = 3;
          v10[0] = &v11;
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
            &off_180392D10,
            v10);
        }
      }
      WindowsDeleteString(string);
    }
  }
  if ( v4 )
    (*(void (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)HCThemeById;
}
