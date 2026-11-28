/*
 * XREFs of ?RemoveDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180028EAC
 * Callers:
 *     ?Invoke@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18002E910 (-Invoke@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800291E4 (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 *     ?erase@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@@2@@Z @ 0x1800332DC (-erase@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDeviceInfo.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x18003AE08 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18003B918 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x18003D5F8 (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18003F694 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004C920 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::RemoveDevice(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rax
  _QWORD *v5; // rax
  const WCHAR *v6; // rdx
  unsigned __int32 v7; // eax
  __int64 v8; // r8
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 v11; // rbx
  __int64 v12; // r11
  __int64 v13; // r8
  __int64 v14; // rcx
  int updated; // eax
  _QWORD v16[2]; // [rsp+20h] [rbp-B8h] BYREF
  LPCWSTR pszSubKey[3]; // [rsp+30h] [rbp-A8h] BYREF
  unsigned __int64 v18; // [rsp+48h] [rbp-90h]
  int v19; // [rsp+50h] [rbp-88h] BYREF
  void *v20; // [rsp+58h] [rbp-80h] BYREF
  __int64 v21; // [rsp+68h] [rbp-70h]
  unsigned __int64 v22; // [rsp+70h] [rbp-68h]
  __int64 v23; // [rsp+78h] [rbp-60h]
  void *v24[3]; // [rsp+80h] [rbp-58h] BYREF
  unsigned __int64 v25; // [rsp+98h] [rbp-40h]
  void *v26[3]; // [rsp+A0h] [rbp-38h] BYREF
  unsigned __int64 v27; // [rsp+B8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v16[1] = -2LL;
  if ( *(_QWORD *)(a2 + 16) )
  {
    try
    {
      v4 = std::operator+<unsigned short>(v26, &pwzPath, L"\\");
      v5 = (_QWORD *)std::wstring::append(v4, a2, 0LL, -1LL);
      v18 = 7LL;
      pszSubKey[2] = 0LL;
      LOWORD(pszSubKey[0]) = 0;
      std::wstring::_Assign_rv(pszSubKey, v5);
      if ( v27 >= 8 )
        operator delete(v26[0]);
      v27 = 7LL;
      v26[2] = 0LL;
      LOWORD(v26[0]) = 0;
      v6 = (const WCHAR *)pszSubKey;
      if ( v18 >= 8 )
        v6 = pszSubKey[0];
      v7 = SHDeleteKeyW(HKEY_CURRENT_USER, v6);
      if ( v7 )
      {
        v9 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x53D,
               (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
               (const char *)v7,
               v16[0]);
        if ( v18 >= 8 )
          operator delete((void *)pszSubKey[0]);
        result = v9;
      }
      else
      {
        v11 = *((_QWORD *)&xmmword_18039A3F0 + 1);
        v12 = xmmword_18039A3F0;
        if ( (_QWORD)xmmword_18039A3F0 == *((_QWORD *)&xmmword_18039A3F0 + 1) )
          goto LABEL_15;
        do
        {
          if ( (unsigned __int8)std::operator==<unsigned short>(v12, a2, v8) )
            break;
          v12 += 128LL;
        }
        while ( v12 != v11 );
        if ( v12 == *((_QWORD *)&xmmword_18039A3F0 + 1) )
        {
LABEL_15:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x543,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)0x80004005LL);
          if ( v18 >= 8 )
            operator delete((void *)pszSubKey[0]);
          result = 2147500037LL;
        }
        else
        {
          std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::erase(&xmmword_18039A3F0, v16, v12);
          if ( (unsigned __int8)std::operator==<unsigned short>(&word_18039A3D0, a2, v13) )
          {
            v25 = 7LL;
            v24[2] = 0LL;
            LOWORD(v24[0]) = 0;
            std::wstring::assign(v24, (char *)&pszDefault, 0LL);
            updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v14, v24);
            if ( updated < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x549,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                (const char *)(unsigned int)updated);
            if ( v25 >= 8 )
              operator delete(v24[0]);
          }
          v19 = 9;
          v22 = 7LL;
          v21 = 0LL;
          LOWORD(v20) = 0;
          std::wstring::assign(&v20, (void **)a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          v23 = 0LL;
          v16[0] = &v19;
          SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
            &SystemSettings::Accessibility::g_brailleLogicSingleton,
            v16);
          if ( v22 >= 8 )
            operator delete(v20);
          v22 = 7LL;
          v21 = 0LL;
          LOWORD(v20) = 0;
          if ( v18 >= 8 )
            operator delete((void *)pszSubKey[0]);
          result = 0LL;
        }
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x550,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                             v10);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x53A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  return result;
}
