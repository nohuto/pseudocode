/*
 * XREFs of ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180028554
 * Callers:
 *     ?Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18002CAE0 (-Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?WriteStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@CAJAEBQEAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800282E8 (-WriteStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@CAJAEBQEAXPEBGAEBV-$basic_s.c)
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800291E4 (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 *     ?push_back@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAXAEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@Z @ 0x180033480 (-push_back@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDevice.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x18003AE08 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18003B918 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x18003D5F8 (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18003F694 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004C920 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::AddDevice(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        const struct SystemSettings::Accessibility::BrailleDeviceInfo *a2,
        __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rbx
  __int64 i; // r11
  __int64 v8; // r11
  __int64 v11; // rcx
  int updated; // eax
  unsigned int v13; // ebx
  __int64 v14; // rax
  _QWORD *v15; // rax
  const WCHAR *v16; // rcx
  unsigned __int32 v17; // eax
  unsigned int v18; // ebx
  const char *v19; // r9
  int v20; // eax
  unsigned int v21; // ebx
  const WCHAR *v22; // rdx
  int v23; // eax
  unsigned int v24; // ebx
  const WCHAR *v25; // rdx
  int v26; // eax
  unsigned int v27; // ebx
  const WCHAR *v28; // rdx
  __int64 v29; // rcx
  int v30; // eax
  unsigned int v31; // ebx
  DWORD dwFlags; // [rsp+20h] [rbp-B8h]
  HUSKEY hUSKey; // [rsp+30h] [rbp-A8h] BYREF
  HUSKEY v34[2]; // [rsp+38h] [rbp-A0h] BYREF
  LPCWSTR pwzPath[2]; // [rsp+48h] [rbp-90h] BYREF
  __int64 v36; // [rsp+58h] [rbp-80h]
  unsigned __int64 v37; // [rsp+60h] [rbp-78h]
  int v38; // [rsp+68h] [rbp-70h] BYREF
  void *v39; // [rsp+70h] [rbp-68h] BYREF
  __int64 v40; // [rsp+80h] [rbp-58h]
  unsigned __int64 v41; // [rsp+88h] [rbp-50h]
  __int64 v42; // [rsp+90h] [rbp-48h]
  LPCWSTR *v43; // [rsp+98h] [rbp-40h] BYREF
  char v44; // [rsp+A0h] [rbp-38h]
  __int64 v45; // [rsp+A8h] [rbp-30h]
  unsigned __int64 v46; // [rsp+B0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v34[1] = (HUSKEY)-2LL;
  hUSKey = 0LL;
  if ( *((_QWORD *)a2 + 2) )
  {
    v5 = *((_QWORD *)&xmmword_18039A3F0 + 1);
    for ( i = xmmword_18039A3F0; i != v5; i = v8 + 128 )
    {
      if ( (unsigned __int8)std::operator==<unsigned short>(i + 64, (char *)a2 + 64, a3) )
      {
        if ( (unsigned __int8)std::operator==<unsigned short>(v8 + 32, (char *)a2 + 32, a3) )
        {
          if ( (unsigned __int8)std::operator==<unsigned short>(v8 + 96, (char *)a2 + 96, a3) )
          {
            updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v11, v8);
            v13 = updated;
            if ( updated >= 0 )
              return 0LL;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4F5,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
              (const char *)(unsigned int)updated);
            return v13;
          }
        }
      }
    }
    try
    {
      v14 = std::operator+<unsigned short>(&v43, &::pwzPath, L"\\");
      v15 = (_QWORD *)std::wstring::append(v14, a2, 0LL, -1LL);
      v37 = 7LL;
      v36 = 0LL;
      LOWORD(pwzPath[0]) = 0;
      std::wstring::_Assign_rv(pwzPath, v15);
      if ( v46 >= 8 )
        operator delete(v43);
      v46 = 7LL;
      v45 = 0LL;
      LOWORD(v43) = 0;
      hUSKey = 0LL;
      v16 = (const WCHAR *)pwzPath;
      if ( v37 >= 8 )
        v16 = pwzPath[0];
      v17 = SHRegCreateUSKeyW(v16, 2u, 0LL, &hUSKey, 2u);
      if ( v17 )
      {
        v18 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x500,
                (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                (const char *)v17,
                dwFlags);
        if ( v37 >= 8 )
          operator delete((void *)pwzPath[0]);
        v37 = 7LL;
        v36 = 0LL;
        LOWORD(pwzPath[0]) = 0;
        if ( hUSKey )
          SHRegCloseUSKey(hUSKey);
        result = v18;
      }
      else
      {
        v43 = pwzPath;
        v44 = 1;
        v34[0] = hUSKey;
        v20 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
                v34,
                L"Manufacturer",
                (_QWORD *)a2 + 4);
        v21 = v20;
        if ( v20 >= 0 )
        {
          v34[0] = hUSKey;
          v23 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
                  v34,
                  L"ConnectionType",
                  (_QWORD *)a2 + 8);
          v24 = v23;
          if ( v23 >= 0 )
          {
            v34[0] = hUSKey;
            v26 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
                    v34,
                    L"SerialPort",
                    (_QWORD *)a2 + 12);
            v27 = v26;
            if ( v26 >= 0 )
            {
              v44 = 0;
              std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::push_back(&xmmword_18039A3F0, a2);
              v38 = 6;
              v41 = 7LL;
              v40 = 0LL;
              LOWORD(v39) = 0;
              std::wstring::assign(&v39, (void **)a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
              v42 = 0LL;
              v34[0] = &v38;
              SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
                &SystemSettings::Accessibility::g_brailleLogicSingleton,
                v34);
              v30 = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v29, a2);
              v31 = v30;
              if ( v30 >= 0 )
              {
                if ( v41 >= 8 )
                  operator delete(v39);
                v41 = 7LL;
                v40 = 0LL;
                LOWORD(v39) = 0;
                if ( v37 >= 8 )
                  operator delete((void *)pwzPath[0]);
                v37 = 7LL;
                v36 = 0LL;
                LOWORD(pwzPath[0]) = 0;
                if ( hUSKey )
                  SHRegCloseUSKey(hUSKey);
                result = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x513,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                  (const char *)(unsigned int)v30);
                if ( v41 >= 8 )
                  operator delete(v39);
                v41 = 7LL;
                v40 = 0LL;
                LOWORD(v39) = 0;
                if ( v37 >= 8 )
                  operator delete((void *)pwzPath[0]);
                v37 = 7LL;
                v36 = 0LL;
                LOWORD(pwzPath[0]) = 0;
                if ( hUSKey )
                  SHRegCloseUSKey(hUSKey);
                result = v31;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x50A,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                (const char *)(unsigned int)v26);
              v28 = (const WCHAR *)pwzPath;
              if ( v37 >= 8 )
                v28 = pwzPath[0];
              SHDeleteKeyW(HKEY_CURRENT_USER, v28);
              if ( v37 >= 8 )
                operator delete((void *)pwzPath[0]);
              v37 = 7LL;
              v36 = 0LL;
              LOWORD(pwzPath[0]) = 0;
              if ( hUSKey )
                SHRegCloseUSKey(hUSKey);
              result = v27;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x509,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
              (const char *)(unsigned int)v23);
            v25 = (const WCHAR *)pwzPath;
            if ( v37 >= 8 )
              v25 = pwzPath[0];
            SHDeleteKeyW(HKEY_CURRENT_USER, v25);
            if ( v37 >= 8 )
              operator delete((void *)pwzPath[0]);
            v37 = 7LL;
            v36 = 0LL;
            LOWORD(pwzPath[0]) = 0;
            if ( hUSKey )
              SHRegCloseUSKey(hUSKey);
            result = v24;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x508,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)(unsigned int)v20);
          v22 = (const WCHAR *)pwzPath;
          if ( v37 >= 8 )
            v22 = pwzPath[0];
          SHDeleteKeyW(HKEY_CURRENT_USER, v22);
          if ( v37 >= 8 )
            operator delete((void *)pwzPath[0]);
          v37 = 7LL;
          v36 = 0LL;
          LOWORD(pwzPath[0]) = 0;
          if ( hUSKey )
            SHRegCloseUSKey(hUSKey);
          result = v21;
        }
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x517,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                             v19);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4EC,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  return result;
}
