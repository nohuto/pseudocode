/*
 * XREFs of ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180099384
 * Callers:
 *     ?Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800A3C30 (-Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?WriteStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@CAJAEBQEAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800256C8 (-WriteStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@CAJAEBQEAXPEBGAEBV-$basic_s.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18008B104 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180092370 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180092370.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x18009248C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18009248C.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180095F28 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A65D4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800A8138 (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800AA390 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?push_back@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAXAEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@Z @ 0x1800AC9DC (-push_back@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDevice.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___ @ 0x1801FB410 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSetting_ea_1801FB410.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::AddDevice(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        const struct SystemSettings::Accessibility::BrailleDeviceInfo *a2)
{
  const char *v3; // r9
  __int64 result; // rax
  __int64 i; // rbx
  __int64 v6; // rsi
  __int64 v7; // rcx
  int updated; // eax
  unsigned int v9; // ebx
  _QWORD *v10; // rax
  const WCHAR *v11; // rcx
  unsigned __int32 v12; // eax
  unsigned int v13; // ebx
  LSTATUS v14; // eax
  unsigned __int32 v15; // ebx
  const WCHAR *v16; // rdx
  LSTATUS v17; // eax
  unsigned __int32 v18; // ebx
  const WCHAR *v19; // rdx
  LSTATUS v20; // eax
  unsigned __int32 v21; // ebx
  const WCHAR *v22; // rdx
  __int64 v23; // rcx
  int v24; // eax
  unsigned int v25; // ebx
  DWORD dwFlags; // [rsp+20h] [rbp-A8h]
  HUSKEY hUSKey; // [rsp+30h] [rbp-98h] BYREF
  HUSKEY v28[2]; // [rsp+38h] [rbp-90h] BYREF
  LPCWSTR pwzPath[3]; // [rsp+48h] [rbp-80h] BYREF
  unsigned __int64 v30; // [rsp+60h] [rbp-68h]
  LPCWSTR *Src; // [rsp+68h] [rbp-60h] BYREF
  char v32; // [rsp+70h] [rbp-58h]
  int v33; // [rsp+88h] [rbp-40h] BYREF
  void *v34[5]; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v28[1] = (HUSKEY)-2LL;
  try
  {
    hUSKey = 0LL;
    if ( *((_QWORD *)a2 + 2) )
    {
      v6 = *((_QWORD *)&xmmword_1804637E0 + 1);
      for ( i = xmmword_1804637E0; i != v6; i += 128LL )
      {
        if ( !(unsigned int)std::wstring::compare(i + 64, (char *)a2 + 64)
          && !(unsigned int)std::wstring::compare(i + 32, (char *)a2 + 32)
          && !(unsigned int)std::wstring::compare(i + 96, (char *)a2 + 96) )
        {
          updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v7, i);
          v9 = updated;
          if ( updated >= 0 )
            return 0LL;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1245LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)(unsigned int)updated);
          return v9;
        }
      }
      v10 = std::operator+<unsigned short>(&Src, (__int64)&::pwzPath, (char *)L"\\");
      std::operator+<unsigned short>(pwzPath, (__int64)v10, (__int64)a2);
      std::wstring::_Tidy((void **)&Src, 1, 0LL);
      hUSKey = 0LL;
      v11 = (const WCHAR *)pwzPath;
      if ( v30 >= 8 )
        v11 = pwzPath[0];
      v12 = SHRegCreateUSKeyW(v11, 2u, 0LL, &hUSKey, 2u);
      if ( v12 )
      {
        v13 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x4E8,
                (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                (const char *)v12,
                dwFlags);
        std::wstring::_Tidy((void **)pwzPath, 1, 0LL);
        if ( hUSKey )
          SHRegCloseUSKey(hUSKey);
        result = v13;
      }
      else
      {
        Src = pwzPath;
        v32 = 1;
        v28[0] = hUSKey;
        v14 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
                v28,
                L"Manufacturer",
                (_QWORD *)a2 + 4);
        v15 = v14;
        if ( v14 >= 0 )
        {
          v28[0] = hUSKey;
          v17 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
                  v28,
                  L"ConnectionType",
                  (_QWORD *)a2 + 8);
          v18 = v17;
          if ( v17 >= 0 )
          {
            v28[0] = hUSKey;
            v20 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
                    v28,
                    L"SerialPort",
                    (_QWORD *)a2 + 12);
            v21 = v20;
            if ( v20 >= 0 )
            {
              v32 = 0;
              std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::push_back(&xmmword_1804637E0, a2);
              v33 = 6;
              std::wstring::wstring(v34, a2);
              v34[4] = 0LL;
              v28[0] = &v33;
              SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_____ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___(
                &SystemSettings::Accessibility::g_brailleLogicSingleton,
                v28);
              v24 = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v23, a2);
              v25 = v24;
              if ( v24 >= 0 )
              {
                std::wstring::_Tidy(v34, 1, 0LL);
                std::wstring::_Tidy((void **)pwzPath, 1, 0LL);
                if ( hUSKey )
                  SHRegCloseUSKey(hUSKey);
                result = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  1275LL,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                  (const char *)(unsigned int)v24);
                std::wstring::_Tidy(v34, 1, 0LL);
                std::wstring::_Tidy((void **)pwzPath, 1, 0LL);
                if ( hUSKey )
                  SHRegCloseUSKey(hUSKey);
                result = v25;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1266LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                (const char *)(unsigned int)v20);
              v22 = (const WCHAR *)pwzPath;
              if ( v30 >= 8 )
                v22 = pwzPath[0];
              SHDeleteKeyW(HKEY_CURRENT_USER, v22);
              std::wstring::_Tidy((void **)pwzPath, 1, 0LL);
              if ( hUSKey )
                SHRegCloseUSKey(hUSKey);
              result = v21;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1265LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
              (const char *)(unsigned int)v17);
            v19 = (const WCHAR *)pwzPath;
            if ( v30 >= 8 )
              v19 = pwzPath[0];
            SHDeleteKeyW(HKEY_CURRENT_USER, v19);
            std::wstring::_Tidy((void **)pwzPath, 1, 0LL);
            if ( hUSKey )
              SHRegCloseUSKey(hUSKey);
            result = v18;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1264LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)(unsigned int)v14);
          v16 = (const WCHAR *)pwzPath;
          if ( v30 >= 8 )
            v16 = pwzPath[0];
          SHDeleteKeyW(HKEY_CURRENT_USER, v16);
          std::wstring::_Tidy((void **)pwzPath, 1, 0LL);
          if ( hUSKey )
            SHRegCloseUSKey(hUSKey);
          result = v15;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1236LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL);
      result = 2147549183LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           1279LL,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v3);
  }
  return result;
}
