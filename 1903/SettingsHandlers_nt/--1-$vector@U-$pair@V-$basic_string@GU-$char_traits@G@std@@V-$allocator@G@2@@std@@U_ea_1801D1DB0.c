/*
 * XREFs of ??1?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@QEAA@XZ @ 0x1801D1DB0
 * Callers:
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::EnumerateAvailableApps_::_1_::dtor$1 @ 0x1801D3B30 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--EnumerateAvai_ea_1801D3B30.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801D1E54 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall std::vector<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>::~vector<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>(
        __int64 a1)
{
  void **v1; // rbx
  void **v3; // rsi

  v1 = *(void ***)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(void ***)(a1 + 8);
    if ( v1 != v3 )
    {
      do
      {
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)(v1 + 4));
        std::wstring::_Tidy(v1, 1, 0LL);
        v1 += 17;
      }
      while ( v1 != v3 );
      v1 = *(void ***)a1;
    }
    operator delete(v1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
