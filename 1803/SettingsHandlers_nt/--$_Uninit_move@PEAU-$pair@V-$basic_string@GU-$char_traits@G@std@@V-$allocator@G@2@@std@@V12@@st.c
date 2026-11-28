/*
 * XREFs of ??$_Uninit_move@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@U12@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180094C60
 * Callers:
 *     ?_Reallocate@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@IEAAX_K@Z @ 0x1800A9A2C (-_Reallocate@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18008A0A8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

SystemSettings::PenSettings::PenLaunchableAppInfo *__fastcall std::_Uninit_move<std::pair<std::wstring,std::wstring> *,std::pair<std::wstring,std::wstring> *,std::allocator<std::pair<std::wstring,std::wstring>>,std::pair<std::wstring,std::wstring>>(
        _QWORD *a1,
        _QWORD *a2,
        SystemSettings::PenSettings::PenLaunchableAppInfo *a3)
{
  SystemSettings::PenSettings::PenLaunchableAppInfo *v3; // rbx
  _QWORD *v5; // rdi
  SystemSettings::PenSettings::PenLaunchableAppInfo *i; // rbx
  SystemSettings::PenSettings::PenLaunchableAppInfo *v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  v5 = a1;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        std::wstring::wstring(v3, v5);
        std::wstring::wstring((_QWORD *)v3 + 4, v5 + 4);
        v3 = (SystemSettings::PenSettings::PenLaunchableAppInfo *)((char *)v3 + 64);
        v8 = v3;
        v5 += 8;
      }
      while ( v5 != a2 );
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
