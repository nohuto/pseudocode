/*
 * XREFs of ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAA@XZ @ 0x1801E3CE0
 * Callers:
 *     _BadgeWindowPositionCache::BadgeWindowPositionCache_::_1_::dtor$7 @ 0x1801E3C91 (_BadgeWindowPositionCache--BadgeWindowPositionCache_--_1_--dtor$7.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800683E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall std::list<std::pair<std::wstring const,BadgeWindowPositionCache::PersistedBadgePosition>>::~list<std::pair<std::wstring const,BadgeWindowPositionCache::PersistedBadgePosition>>(
        __int64 a1)
{
  void **v2; // rsi
  void **v3; // rcx
  void **v4; // rbx

  v2 = **(void ****)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  v3 = *(void ***)a1;
  if ( v2 != v3 )
  {
    do
    {
      v4 = (void **)*v2;
      std::wstring::_Tidy(v2 + 2, 1, 0LL);
      operator delete(v2);
      v3 = *(void ***)a1;
      v2 = v4;
    }
    while ( v4 != *(void ***)a1 );
  }
  operator delete(v3);
}
