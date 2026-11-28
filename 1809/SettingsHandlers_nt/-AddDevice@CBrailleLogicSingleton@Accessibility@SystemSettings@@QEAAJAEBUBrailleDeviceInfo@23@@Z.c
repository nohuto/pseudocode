/*
 * XREFs of ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x1800A09D4
 * Callers:
 *     ?Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800AC500 (-Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?WriteStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@CAJAEBQEAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800279F0 (-WriteStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@CAJAEBQEAXPEBGAEBV-$basic_s.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18008FFB0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x1800984C0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800984C0.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x1800985EC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800985EC.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___ @ 0x18009B2D4 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettings--RadialCont.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18009CABC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800AF380 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B1040 (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800B3890 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?push_back@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAXAEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@Z @ 0x1800B63D4 (-push_back@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDevice.c)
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
  const WCHAR *v13; // rcx
  unsigned __int32 v14; // eax
  unsigned int v15; // ebx
  const char *v16; // r9
  LSTATUS v17; // eax
  unsigned __int32 v18; // ebx
  const WCHAR *v19; // rdx
  LSTATUS v20; // eax
  unsigned __int32 v21; // ebx
  const WCHAR *v22; // rdx
  LSTATUS v23; // eax
  unsigned __int32 v24; // ebx
  const WCHAR *v25; // rdx
  __int64 v26; // rcx
  int v27; // eax
  unsigned int v28; // ebx
  DWORD dwFlags; // [rsp+20h] [rbp-A8h]
  HUSKEY hUSKey; // [rsp+30h] [rbp-98h] BYREF
  HUSKEY v31[2]; // [rsp+38h] [rbp-90h] BYREF
  LPCWSTR pwzPath[3]; // [rsp+48h] [rbp-80h] BYREF
  unsigned __int64 v33; // [rsp+60h] [rbp-68h]
  LPCWSTR *Src; // [rsp+68h] [rbp-60h] BYREF
  char v35; // [rsp+70h] [rbp-58h]
  int v36; // [rsp+88h] [rbp-40h] BYREF
  void *v37[5]; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v31[1] = (HUSKEY)-2LL;
  hUSKey = 0LL;
  if ( *((_QWORD *)a2 + 2) )
  {
    v5 = *((_QWORD *)&xmmword_1803E08F0 + 1);
    for ( i = xmmword_1803E08F0; i != v5; i += 128LL )
    {
      if ( !(unsigned int)std::wstring::compare(i + 64, (char *)a2 + 64)
        && !(unsigned int)std::wstring::compare(i + 32, (char *)a2 + 32)
        && !(unsigned int)std::wstring::compare(i + 96, (char *)a2 + 96) )
      {
        updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v9, i);
        v11 = updated;
        if ( updated >= 0 )
          return 0LL;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1246LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)updated);
        return v11;
      }
    }
    try
    {
      v12 = std::operator+<unsigned short>(&Src, (__int64)&::pwzPath, L"\\");
      std::operator+<unsigned short>(pwzPath, (__int64)v12, (__int64)a2);
      std::wstring::_Tidy((void **)&Src, 1, 0LL);
      hUSKey = 0LL;
      v13 = (const WCHAR *)pwzPath;
      if ( v33 >= 8 )
        v13 = pwzPath[0];
      v14 = SHRegCreateUSKeyW(v13, 2u, 0LL, &hUSKey, 2u);
      if ( v14 )
      {
        v15 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x4E9,
                (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                (const char *)v14,
                dwFlags);
        std::wstring::_Tidy((void **)pwzPath, 1, 0LL);
        if ( hUSKey )
          SHRegCloseUSKey(hUSKey);
        result = v15;
      }
      else
      {
        Src = pwzPath;
        v35 = 1;
        v31[0] = hUSKey;
        v17 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
                v31,
                L"Manufacturer",
                (_QWORD *)a2 + 4);
        v18 = v17;
        if ( v17 >= 0 )
        {
          v31[0] = hUSKey;
          v20 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
                  v31,
                  L"ConnectionType",
                  (_QWORD *)a2 + 8);
          v21 = v20;
          if ( v20 >= 0 )
          {
            v31[0] = hUSKey;
            v23 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
                    v31,
                    L"SerialPort",
                    (_QWORD *)a2 + 12);
            v24 = v23;
            if ( v23 >= 0 )
            {
              v35 = 0;
              std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::push_back(&xmmword_1803E08F0, a2);
              v36 = 6;
              std::wstring::wstring(v37, a2);
              v37[4] = 0LL;
              v31[0] = &v36;
              SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_____ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___(
                (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
                v31);
              v27 = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v26, a2);
              v28 = v27;
              if ( v27 >= 0 )
              {
                std::wstring::_Tidy(v37, 1, 0LL);
                std::wstring::_Tidy((void **)pwzPath, 1, 0LL);
                if ( hUSKey )
                  SHRegCloseUSKey(hUSKey);
                result = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  1276LL,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                  (const char *)(unsigned int)v27);
                std::wstring::_Tidy(v37, 1, 0LL);
                std::wstring::_Tidy((void **)pwzPath, 1, 0LL);
                if ( hUSKey )
                  SHRegCloseUSKey(hUSKey);
                result = v28;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1267LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                (const char *)(unsigned int)v23);
              v25 = (const WCHAR *)pwzPath;
              if ( v33 >= 8 )
                v25 = pwzPath[0];
              SHDeleteKeyW(HKEY_CURRENT_USER, v25);
              std::wstring::_Tidy((void **)pwzPath, 1, 0LL);
              if ( hUSKey )
                SHRegCloseUSKey(hUSKey);
              result = v24;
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
            if ( v33 >= 8 )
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
          if ( v33 >= 8 )
            v19 = pwzPath[0];
          SHDeleteKeyW(HKEY_CURRENT_USER, v19);
          std::wstring::_Tidy((void **)pwzPath, 1, 0LL);
          if ( hUSKey )
            SHRegCloseUSKey(hUSKey);
          result = v18;
        }
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             1280LL,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                             v16);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1237LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  return result;
}
