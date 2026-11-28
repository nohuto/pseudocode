/*
 * XREFs of ?_Reallocate@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@IEAAX_K@Z @ 0x1801D6BD0
 * Callers:
 *     ?_Reserve@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@IEAAX_K@Z @ 0x1801D6E4C (-_Reserve@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadial.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180018CF4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018F8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@U12@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801D0A94 (--$_Uninit_move@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@_ea_1801D0A94.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801D1E54 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

char *__fastcall std::vector<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>::_Reallocate(
        __int64 *a1,
        unsigned __int64 a2)
{
  char *v4; // rbx
  char *v5; // rax
  void **v6; // r12
  void **v7; // rdi
  __int64 v8; // r15
  char *result; // rax

  v4 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1E1E1E1E1E1E1E1LL || (v5 = (char *)operator new(136 * a2), (v4 = v5) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *,std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *,std::allocator<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>,std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>(
      *a1,
      a1[1],
      (__int64)v4);
    v6 = (void **)a1[1];
    v7 = (void **)*a1;
    v8 = ((__int64)v6 - *a1) / 136;
    if ( *a1 )
    {
      if ( v7 != v6 )
      {
        do
        {
          SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v7 + 4);
          std::wstring::_Tidy(v7, 1, 0LL);
          v7 += 17;
        }
        while ( v7 != v6 );
        v7 = (void **)*a1;
      }
      operator delete(v7);
    }
    a1[2] = (__int64)&v4[136 * a2];
    result = &v4[136 * v8];
    a1[1] = (__int64)result;
    *a1 = (__int64)v4;
  }
  catch ( ... )
  {
    operator delete(v4);
    throw;
  }
  return result;
}
