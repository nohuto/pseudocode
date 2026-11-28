/*
 * XREFs of ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x1800AD290
 * Callers:
 *     ?Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800AC760 (-Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180097784 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x1800984C0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800984C0.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x1800985EC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800985EC.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___ @ 0x18009B2D4 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettings--RadialCont.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18009CABC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     _anonymous_namespace_::SetStringKey @ 0x1800B0120 (_anonymous_namespace_--SetStringKey.c)
 *     ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B0C7C (-UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$b.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800B3890 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::ModifyDevice(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        const struct SystemSettings::Accessibility::BrailleDeviceInfo *a2)
{
  __int64 result; // rax
  __int64 i; // rbx
  __int64 v5; // rsi
  int v6; // eax
  _QWORD *v7; // rax
  const WCHAR *v8; // rcx
  int v9; // eax
  unsigned int v10; // esi
  const char *v11; // r9
  __int64 v12; // rcx
  int updated; // eax
  unsigned int v14; // ebx
  _QWORD v15[2]; // [rsp+20h] [rbp-98h] BYREF
  LPCWSTR pwzSubKey[4]; // [rsp+30h] [rbp-88h] BYREF
  int v17; // [rsp+50h] [rbp-68h] BYREF
  void *v18[5]; // [rsp+58h] [rbp-60h] BYREF
  void *Src[4]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v15[1] = -2LL;
  if ( *((_QWORD *)a2 + 2) )
  {
    v5 = *((_QWORD *)&xmmword_1803E08F0 + 1);
    for ( i = xmmword_1803E08F0; ; i += 128LL )
    {
      if ( i == v5 )
        return 2147549183LL;
      v6 = std::wstring::compare(a2, i);
      LOBYTE(v6) = v6 == 0;
      if ( (_BYTE)v6 )
        break;
    }
    try
    {
      v7 = std::operator+<unsigned short>(Src, (__int64)&pwzPath, L"\\");
      std::operator+<unsigned short>(pwzSubKey, (__int64)v7, (__int64)a2);
      std::wstring::~wstring(Src);
      v8 = (const WCHAR *)pwzSubKey;
      if ( pwzSubKey[3] >= (LPCWSTR)8 )
        v8 = pwzSubKey[0];
      v9 = anonymous_namespace_::SetStringKey(v8, L"SerialPort");
      v10 = v9;
      if ( v9 >= 0 )
      {
        if ( (const struct SystemSettings::Accessibility::BrailleDeviceInfo *)(i + 96) != (const struct SystemSettings::Accessibility::BrailleDeviceInfo *)((char *)a2 + 96) )
          std::wstring::assign((_QWORD *)(i + 96), (_QWORD *)a2 + 12, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        if ( (unsigned int)std::wstring::compare(a2, &word_1803E08D0)
          || (updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateConfigurationInRegistry(v12, a2),
              v14 = updated,
              updated >= 0) )
        {
          v17 = 8;
          std::wstring::wstring(v18, a2);
          v18[4] = 0LL;
          v15[0] = &v17;
          SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_____ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___(
            (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
            v15);
          std::wstring::_Tidy(v18, 1, 0LL);
          std::wstring::~wstring((void **)pwzSubKey);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1300LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)(unsigned int)updated);
          std::wstring::~wstring((void **)pwzSubKey);
          result = v14;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1294LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v9);
        std::wstring::~wstring((void **)pwzSubKey);
        result = v10;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             1311LL,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                             v11);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1287LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  return result;
}
