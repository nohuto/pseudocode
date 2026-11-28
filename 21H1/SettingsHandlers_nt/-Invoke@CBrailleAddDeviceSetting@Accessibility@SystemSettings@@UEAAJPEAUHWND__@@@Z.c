/*
 * XREFs of ?Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180027960
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x180023580 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x1800238A8 (-AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z.c)
 *     ?ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800285EC (-ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180046570 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Accessibility::CBrailleAddDeviceSetting::Invoke(void **this, HWND a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  unsigned __int64 v6; // r8
  SystemSettings::Accessibility::CBrailleLogicSingleton *v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  void *v10[4]; // [rsp+38h] [rbp-D0h] BYREF
  void *v11[4]; // [rsp+58h] [rbp-B0h] BYREF
  void *v12[4]; // [rsp+78h] [rbp-90h] BYREF
  void *v13[4]; // [rsp+98h] [rbp-70h] BYREF
  GUID pguid; // [rsp+B8h] [rbp-50h] BYREF
  OLECHAR sz[128]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v3 = CoCreateGuid(&pguid);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( !StringFromGUID2(&pguid, sz, 128) )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x7DA,
               (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
               (const char *)0x7A,
               0xFFFFFFFE);
    v10[3] = (void *)7;
    v10[2] = 0LL;
    LOWORD(v10[0]) = 0;
    if ( sz[0] )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( sz[v6] );
    }
    else
    {
      v6 = 0LL;
    }
    std::wstring::assign(v10, (char *)sz, v6);
    v11[3] = (void *)7;
    v11[2] = 0LL;
    LOWORD(v11[0]) = 0;
    std::wstring::assign(v11, this + 27, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v12[3] = (void *)7;
    v12[2] = 0LL;
    LOWORD(v12[0]) = 0;
    std::wstring::assign(v12, this + 31, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v13[3] = (void *)7;
    v13[2] = 0LL;
    LOWORD(v13[0]) = 0;
    std::wstring::assign(v13, this + 35, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v9 = SystemSettings::Accessibility::CBrailleLogicSingleton::AddDevice(
           v7,
           (const struct SystemSettings::Accessibility::BrailleDeviceInfo *)v10,
           v8);
    v4 = v9;
    if ( v9 >= 0 )
    {
      SystemSettings::Accessibility::CBrailleAddDeviceSetting::ResetFields((SystemSettings::Accessibility::CBrailleAddDeviceSetting *)(this - 4));
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7E5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v9);
    }
    SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v3);
  }
  return v4;
}
