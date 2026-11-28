/*
 * XREFs of ??$_Uninit_copy@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180094BA0
 * Callers:
 *     ??4?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180097E20 (--4-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@V-$a.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180095F28 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::PenSettings::PenLaunchableAppInfo *__fastcall std::_Uninit_copy<std::pair<std::wstring,std::wstring> *,std::pair<std::wstring,std::wstring> *,std::allocator<std::pair<std::wstring,std::wstring>>>(
        __int64 a1,
        __int64 a2,
        SystemSettings::PenSettings::PenLaunchableAppInfo *a3)
{
  SystemSettings::PenSettings::PenLaunchableAppInfo *v3; // rbx
  SystemSettings::PenSettings::PenLaunchableAppInfo *i; // rbx
  SystemSettings::PenSettings::PenLaunchableAppInfo *v8; // [rsp+60h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      std::wstring::wstring(v3, a1);
      std::wstring::wstring((char *)v3 + 32, a1 + 32);
      v3 = (SystemSettings::PenSettings::PenLaunchableAppInfo *)((char *)v3 + 64);
      v8 = v3;
      a1 += 64LL;
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i = (SystemSettings::PenSettings::PenLaunchableAppInfo *)((char *)i + 64) )
      SystemSettings::PenSettings::PenLaunchableAppInfo::~PenLaunchableAppInfo(i);
    throw;
  }
  return v3;
}
