/*
 * XREFs of ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180023F24
 * Callers:
 *     ?Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800293A0 (-Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     _anonymous_namespace_::SetStringKey @ 0x18001C790 (_anonymous_namespace_--SetStringKey.c)
 *     ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180024680 (-UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$b.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180034D3C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x1800356E0 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x1800373C8 (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180039424 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::ModifyDevice(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        void **a2,
        __int64 a3)
{
  __int64 result; // rax
  __int64 i; // rbx
  __int64 v6; // r11
  __int64 v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // r9
  const WCHAR *v11; // rcx
  int v12; // eax
  __int64 v13; // r8
  unsigned int v14; // esi
  const char *v15; // r9
  __int64 v16; // rcx
  int updated; // eax
  unsigned int v18; // ebx
  _QWORD v19[2]; // [rsp+20h] [rbp-B8h] BYREF
  void *v20[3]; // [rsp+30h] [rbp-A8h] BYREF
  unsigned __int64 v21; // [rsp+48h] [rbp-90h]
  int v22; // [rsp+50h] [rbp-88h] BYREF
  void *v23; // [rsp+58h] [rbp-80h] BYREF
  __int64 v24; // [rsp+68h] [rbp-70h]
  unsigned __int64 v25; // [rsp+70h] [rbp-68h]
  __int64 v26; // [rsp+78h] [rbp-60h]
  void *v27[3]; // [rsp+80h] [rbp-58h] BYREF
  unsigned __int64 v28; // [rsp+98h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v19[1] = -2LL;
  if ( a2[2] )
  {
    v6 = *((_QWORD *)&xmmword_1803992F0 + 1);
    for ( i = xmmword_1803992F0; ; i += 128LL )
    {
      if ( i == v6 )
        return 2147549183LL;
      if ( (unsigned __int8)std::operator==<unsigned short>(a2, i, a3) )
        break;
    }
    try
    {
      v8 = std::operator+<unsigned short>(v27, &pwzPath, L"\\");
      v9 = (_QWORD *)std::wstring::append(v8, a2, 0LL, -1LL);
      v21 = 7LL;
      v20[2] = 0LL;
      LOWORD(v20[0]) = 0;
      std::wstring::_Assign_rv(v20, v9);
      if ( v28 >= 8 )
        operator delete(v27[0]);
      v28 = 7LL;
      v27[2] = 0LL;
      LOWORD(v27[0]) = 0;
      v11 = (const WCHAR *)v20;
      if ( v21 >= 8 )
        v11 = (const WCHAR *)v20[0];
      v12 = anonymous_namespace_::SetStringKey(v11, L"SerialPort", a2 + 12, v10, v19[0]);
      v14 = v12;
      if ( v12 >= 0 )
      {
        if ( (void **)(i + 96) != a2 + 12 )
          std::wstring::assign((void **)(i + 96), a2 + 12, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        if ( (unsigned __int8)std::operator==<unsigned short>(a2, &word_1803992D0, v13)
          && (updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateConfigurationInRegistry(v16, a2),
              v18 = updated,
              updated < 0) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x514,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)(unsigned int)updated);
          if ( v21 >= 8 )
            operator delete(v20[0]);
          result = v18;
        }
        else
        {
          v22 = 8;
          v25 = 7LL;
          v24 = 0LL;
          LOWORD(v23) = 0;
          std::wstring::assign(&v23, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          v26 = 0LL;
          v19[0] = &v22;
          SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
            &SystemSettings::Accessibility::g_brailleLogicSingleton,
            v19);
          if ( v25 >= 8 )
            operator delete(v23);
          v25 = 7LL;
          v24 = 0LL;
          LOWORD(v23) = 0;
          if ( v21 >= 8 )
            operator delete(v20[0]);
          result = 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x50E,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v12);
        if ( v21 >= 8 )
          operator delete(v20[0]);
        result = v14;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x51F,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                             v15);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x507,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  return result;
}
