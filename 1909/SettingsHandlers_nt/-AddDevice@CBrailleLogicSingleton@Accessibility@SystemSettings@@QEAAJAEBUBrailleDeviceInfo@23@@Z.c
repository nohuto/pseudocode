/*
 * XREFs of ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x1800BA2FC
 * Callers:
 *     ?Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800C6400 (-Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?SHRegCloseUSKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18002569C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-SHRegCloseUSKey@@YAJ0@.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?SHRegCloseUSKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180025E54 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-SHRegCloseUSKey@@YAJ0@.c)
 *     ?WriteStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@CAJAEBQEAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180029EA4 (-WriteStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@CAJAEBQEAXPEBGAEBV-$basic_s.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x1800B2568 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800B2568.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x1800B2658 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800B2658.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::Accessibility::BrailleSettingNotificationItem_&_::_Notify__lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9___ @ 0x1800B4A7C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--Accessibility--BrailleSettingNotific.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800B61B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CA940 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CCDAC (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800CF9A4 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?push_back@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAXAEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@Z @ 0x1800D2674 (-push_back@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDevice.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::AddDevice(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        const struct SystemSettings::Accessibility::BrailleDeviceInfo *a2)
{
  __int64 result; // rax
  __int64 i; // rbx
  __int64 v5; // rsi
  __int64 v9; // rcx
  int updated; // eax
  unsigned int v11; // ebx
  _QWORD *v12; // rax
  const WCHAR *v13; // rbx
  void **v14; // rax
  unsigned __int32 USKeyW; // eax
  unsigned int v16; // ebx
  const char *v17; // r9
  LSTATUS v18; // eax
  unsigned __int32 v19; // ebx
  const WCHAR *v20; // rdx
  LSTATUS v21; // eax
  LSTATUS v22; // eax
  __int64 v23; // rcx
  int v24; // eax
  unsigned int v25; // ebx
  DWORD dwFlags; // [rsp+20h] [rbp-A8h]
  void *v27; // [rsp+30h] [rbp-98h] BYREF
  HUSKEY v28[2]; // [rsp+38h] [rbp-90h] BYREF
  LPCWSTR pwzPath[3]; // [rsp+48h] [rbp-80h] BYREF
  unsigned __int64 v30; // [rsp+60h] [rbp-68h]
  LPCWSTR *Src; // [rsp+68h] [rbp-60h] BYREF
  char v32; // [rsp+70h] [rbp-58h]
  int v33; // [rsp+88h] [rbp-40h] BYREF
  void *v34[5]; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v28[1] = (HUSKEY)-2LL;
  v27 = 0LL;
  if ( !*((_QWORD *)a2 + 2) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1248LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&v27);
    return 2147549183LL;
  }
  v5 = *((_QWORD *)&xmmword_180366730 + 1);
  for ( i = xmmword_180366730; i != v5; i += 128LL )
  {
    if ( !(unsigned int)std::wstring::compare(i + 64, (char *)a2 + 64)
      && !(unsigned int)std::wstring::compare(i + 32, (char *)a2 + 32)
      && !(unsigned int)std::wstring::compare(i + 96, (char *)a2 + 96) )
    {
      updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v9, i);
      v11 = updated;
      if ( updated >= 0 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&v27);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1257LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)updated);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&v27);
        return v11;
      }
    }
  }
  try
  {
    v12 = std::operator+<unsigned short>(&Src, (__int64)&::pwzPath, L"\\");
    std::operator+<unsigned short>(pwzPath, (__int64)v12, (__int64)a2);
    std::wstring::_Tidy((void **)&Src, 1, 0LL);
    v13 = (const WCHAR *)pwzPath;
    if ( v30 >= 8 )
      v13 = pwzPath[0];
    v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::operator&(&v27);
    USKeyW = SHRegCreateUSKeyW(v13, 2u, 0LL, v14, 2u);
    if ( USKeyW )
    {
      v16 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x4F4,
              (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
              (const char *)USKeyW,
              dwFlags);
      std::wstring::_Tidy((void **)pwzPath, 1, 0LL);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&v27);
      return v16;
    }
    Src = pwzPath;
    v32 = 1;
    v28[0] = v27;
    v18 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(v28, L"Manufacturer", (_QWORD *)a2 + 4);
    v19 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1276LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v18);
      v20 = (const WCHAR *)pwzPath;
      if ( v30 >= 8 )
        v20 = pwzPath[0];
LABEL_27:
      SHDeleteKeyW(HKEY_CURRENT_USER, v20);
      std::wstring::_Tidy((void **)pwzPath, 1, 0LL);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&v27);
      return v19;
    }
    v28[0] = v27;
    v21 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
            v28,
            L"ConnectionType",
            (_QWORD *)a2 + 8);
    v19 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1277LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v21);
      v20 = (const WCHAR *)pwzPath;
      if ( v30 >= 8 )
        v20 = pwzPath[0];
      goto LABEL_27;
    }
    v28[0] = v27;
    v22 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(v28, L"SerialPort", (_QWORD *)a2 + 12);
    v19 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1278LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v22);
      v20 = (const WCHAR *)pwzPath;
      if ( v30 >= 8 )
        v20 = pwzPath[0];
      goto LABEL_27;
    }
    v32 = 0;
    std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::push_back(&xmmword_180366730, a2);
    v33 = 6;
    std::wstring::wstring(v34, a2);
    v34[4] = 0LL;
    v28[0] = &v33;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::Accessibility::BrailleSettingNotificationItem___::_Notify__lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9___(
      (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
      v28);
    v24 = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v23, a2);
    v25 = v24;
    if ( v24 >= 0 )
    {
      std::wstring::_Tidy(v34, 1, 0LL);
      std::wstring::_Tidy((void **)pwzPath, 1, 0LL);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&v27);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1287LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v24);
      std::wstring::_Tidy(v34, 1, 0LL);
      std::wstring::_Tidy((void **)pwzPath, 1, 0LL);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&v27);
      result = v25;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x50B,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v17);
  }
  return result;
}
