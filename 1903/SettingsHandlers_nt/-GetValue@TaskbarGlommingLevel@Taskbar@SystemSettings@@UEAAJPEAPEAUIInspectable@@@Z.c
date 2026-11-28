/*
 * XREFs of ?GetValue@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801B3060
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AF6A0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800DB70C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?EnsureInitialized@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801B25D8 (-EnsureInitialized@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?IsTaskbarGlommingRestricted@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAA_NXZ @ 0x1801B34B8 (-IsTaskbarGlommingRestricted@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Taskbar::TaskbarGlommingLevel::GetValue(
        SystemSettings::Taskbar::TaskbarGlommingLevel *this,
        struct IInspectable **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  SystemSettings::Taskbar::TaskbarGlommingLevel *v6; // rcx
  unsigned int v7; // r8d
  unsigned int v8; // ecx
  LSTATUS DWORD; // eax
  int v10; // eax
  struct IInspectable *v11; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v14; // [rsp+58h] [rbp+10h] BYREF
  struct IInspectable *v15; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  v4 = SystemSettings::Taskbar::TaskbarGlommingLevel::EnsureInitialized(this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    if ( SystemSettings::Taskbar::TaskbarGlommingLevel::IsTaskbarGlommingRestricted(v6) )
    {
      v8 = 2;
    }
    else
    {
      DWORD = SHRegGetDWORD(
                *(HKEY *)(*((_QWORD *)this + 11) + 32LL),
                *(const WCHAR **)(*((_QWORD *)this + 11) + 40LL),
                *(const WCHAR **)(*((_QWORD *)this + 11) + 48LL),
                &v14);
      v8 = v14;
      if ( DWORD < 0 )
        v8 = 0;
      if ( v8 > 3 )
        v8 = 0;
    }
    v14 = v8;
    v10 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 3 * v8 + 30), &v15, v7);
    v5 = v10;
    if ( v10 >= 0 )
    {
      v11 = v15;
      v15 = 0LL;
      *a2 = v11;
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        749LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
        (const char *)(unsigned int)v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      746LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
