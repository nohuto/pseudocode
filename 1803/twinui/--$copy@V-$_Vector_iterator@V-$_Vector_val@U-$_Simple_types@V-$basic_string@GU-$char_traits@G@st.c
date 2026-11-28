/*
 * XREFs of ??$copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V?$ostream_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@GU?$char_traits@G@2@@2@@std@@YA?AV?$ostream_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@GU?$char_traits@G@2@@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@0V10@@Z @ 0x1801C7050
 * Callers:
 *     ?GetProperty@GamingOverlayExperienceManager@@UEAAJPEAUHSTRING__@@PEAPEAU2@@Z @ 0x1801C9830 (-GetProperty@GamingOverlayExperienceManager@@UEAAJPEAUHSTRING__@@PEAPEAU2@@Z.c)
 * Callees:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x1801A3684 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??$?6GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x1801C55FC (--$-6GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@.c)
 */

_OWORD *__fastcall std::copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,std::ostream_iterator<std::wstring,unsigned short,std::char_traits<unsigned short>>>(
        _OWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int128 *a4)
{
  __int128 v5; // xmm6
  _QWORD *i; // rdi
  _OWORD *result; // rax
  __int128 v10; // [rsp+20h] [rbp-28h]

  v5 = *a4;
  v10 = *a4;
  for ( i = a2; i != a3; i += 4 )
  {
    std::operator<<<unsigned short>(*((__int64 **)&v10 + 1), i);
    if ( (_QWORD)v10 )
      std::operator<<<unsigned short,std::char_traits<unsigned short>>(*((__int64 *)&v10 + 1), (_WORD *)v10);
  }
  result = a1;
  *a1 = v5;
  *a4 = v5;
  return result;
}
