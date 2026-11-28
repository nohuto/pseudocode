/*
 * XREFs of ?RemoveDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800AE8E8
 * Callers:
 *     ?Invoke@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800AC890 (-Invoke@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000DB60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800200D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x1800984C0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800984C0.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x1800985EC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800985EC.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___ @ 0x18009B2D4 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettings--RadialCont.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18009CABC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800AF380 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B1040 (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800B3890 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?erase@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@@2@@Z @ 0x1800B50F4 (-erase@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDeviceInfo.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::RemoveDevice(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  _QWORD *v4; // rax
  const WCHAR *v5; // rdx
  unsigned __int32 v6; // eax
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rcx
  int updated; // eax
  _QWORD v13[2]; // [rsp+20h] [rbp-B8h] BYREF
  LPCWSTR pszSubKey[4]; // [rsp+30h] [rbp-A8h] BYREF
  int v15; // [rsp+50h] [rbp-88h] BYREF
  void *v16[5]; // [rsp+58h] [rbp-80h] BYREF
  void *v17[4]; // [rsp+80h] [rbp-58h] BYREF
  void *Src[4]; // [rsp+A0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v13[1] = -2LL;
  if ( a2[2] )
  {
    try
    {
      v4 = std::operator+<unsigned short>(Src, (__int64)&pwzPath, L"\\");
      std::operator+<unsigned short>(pszSubKey, (__int64)v4, (__int64)a2);
      std::wstring::_Tidy(Src, 1, 0LL);
      v5 = (const WCHAR *)pszSubKey;
      if ( pszSubKey[3] >= (LPCWSTR)8 )
        v5 = pszSubKey[0];
      v6 = SHDeleteKeyW(HKEY_CURRENT_USER, v5);
      if ( v6 )
      {
        v7 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x526,
               (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
               (const char *)v6,
               v13[0]);
        std::wstring::_Tidy((void **)pszSubKey, 1, 0LL);
        result = v7;
      }
      else
      {
        v9 = *((_QWORD *)&xmmword_1803E08F0 + 1);
        v10 = xmmword_1803E08F0;
        if ( (_QWORD)xmmword_1803E08F0 == *((_QWORD *)&xmmword_1803E08F0 + 1) )
          goto LABEL_11;
        do
        {
          if ( !(unsigned int)std::wstring::compare(v10, a2) )
            break;
          v10 += 128LL;
        }
        while ( v10 != v9 );
        if ( v10 == *((_QWORD *)&xmmword_1803E08F0 + 1) )
        {
LABEL_11:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1324LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)0x80004005LL);
          std::wstring::_Tidy((void **)pszSubKey, 1, 0LL);
          result = 2147500037LL;
        }
        else
        {
          std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::erase(&xmmword_1803E08F0, v13, v10);
          if ( !(unsigned int)std::wstring::compare(&word_1803E08D0, a2) )
          {
            std::wstring::wstring(v17, &Environment);
            updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v11, v17);
            if ( updated < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1330LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                (const char *)(unsigned int)updated);
            std::wstring::_Tidy(v17, 1, 0LL);
          }
          v15 = 9;
          std::wstring::wstring(v16, a2);
          v16[4] = 0LL;
          v13[0] = &v15;
          SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_____ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___(
            (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
            v13);
          std::wstring::_Tidy(v16, 1, 0LL);
          std::wstring::_Tidy((void **)pszSubKey, 1, 0LL);
          result = 0LL;
        }
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             1337LL,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                             v8);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1315LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  return result;
}
