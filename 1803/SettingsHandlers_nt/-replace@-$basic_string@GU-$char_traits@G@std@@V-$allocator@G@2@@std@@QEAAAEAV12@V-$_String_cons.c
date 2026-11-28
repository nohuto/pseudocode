/*
 * XREFs of ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0PEBG1@Z @ 0x18007BD40
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::ExtractInputProfileTagAndSettingName @ 0x1800799F0 (WindowsInternal--TextInputSettings--SettingsManager--ExtractInputProfileTagAndSettingName.c)
 * Callees:
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x180091864 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0PEBG0@Z @ 0x1800ACF4C (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0PEBG0@Z.c)
 */

_QWORD *__fastcall std::wstring::replace(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _QWORD *v5; // rbx
  __int64 v7; // rax
  __int64 v8; // r8
  _QWORD *v9; // r9
  __int64 v10; // rax
  __int64 v11; // r8

  v5 = a1;
  if ( a4 == a5 )
  {
    if ( a1[3] >= 8uLL )
      a1 = (_QWORD *)*a1;
    v7 = 0LL;
    if ( a3 )
      v8 = (a3 - a2) >> 1;
    else
      v8 = 0LL;
    if ( a2 )
      v7 = (a2 - (__int64)a1) >> 1;
    std::wstring::erase(v5, v7, v8);
  }
  else
  {
    if ( a1[3] < 8uLL )
      v9 = a1;
    else
      v9 = (_QWORD *)*a1;
    v10 = 0LL;
    if ( a3 )
      v11 = (a3 - a2) >> 1;
    else
      v11 = 0LL;
    if ( a2 )
      v10 = (a2 - (__int64)v9) >> 1;
    std::wstring::replace(a1, v10, v11, a4, (a5 - a4) >> 1);
  }
  return v5;
}
