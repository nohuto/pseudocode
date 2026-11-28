/*
 * XREFs of ?GetValue@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801B2DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AF6A0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800DB70C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?EnsureInitialized@MultiMonTaskbarMode@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801B2528 (-EnsureInitialized@MultiMonTaskbarMode@Taskbar@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Taskbar::MultiMonTaskbarMode::GetValue(
        SystemSettings::Taskbar::MultiMonTaskbarMode *this,
        struct IInspectable **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  LSTATUS DWORD; // eax
  unsigned int v7; // r8d
  unsigned int v8; // ecx
  int v9; // eax
  struct IInspectable *v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v13; // [rsp+58h] [rbp+10h] BYREF
  struct IInspectable *v14; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  v4 = SystemSettings::Taskbar::MultiMonTaskbarMode::EnsureInitialized(this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    DWORD = SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
              L"MMTaskbarMode",
              &v13);
    v8 = v13;
    if ( DWORD < 0 )
      v8 = 0;
    if ( v8 > 3 )
      v8 = 0;
    v13 = v8;
    v9 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 3 * v8 + 30), &v14, v7);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v10 = v14;
      v14 = 0LL;
      *a2 = v10;
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        311LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
        (const char *)(unsigned int)v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      308LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
