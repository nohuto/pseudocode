/*
 * XREFs of ??1BadgeWindowPositionCache@@UEAA@XZ @ 0x1802019C8
 * Callers:
 *     ??_EBadgeWindowPositionCache@@UEAAPEAXI@Z @ 0x180201AB0 (--_EBadgeWindowPositionCache@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180058938 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?clear@?$list@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAAXXZ @ 0x18019E138 (-clear@-$list@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@B.c)
 */

void __fastcall BadgeWindowPositionCache::~BadgeWindowPositionCache(BadgeWindowPositionCache *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void **v4; // rax
  void **v5; // rsi
  void **v6; // rcx
  void **v7; // rbx

  v2 = (void *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    operator delete(v2);
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = 0LL;
    *((_QWORD *)this + 14) = 0LL;
  }
  std::list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>::clear((__int64)this + 80);
  operator delete(*((void **)this + 10));
  v3 = (void *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    operator delete(v3);
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  v4 = (void **)*((_QWORD *)this + 2);
  v5 = (void **)*v4;
  *v4 = v4;
  *(_QWORD *)(*((_QWORD *)this + 2) + 8LL) = *((_QWORD *)this + 2);
  *((_QWORD *)this + 3) = 0LL;
  v6 = (void **)*((_QWORD *)this + 2);
  if ( v5 != v6 )
  {
    do
    {
      v7 = (void **)*v5;
      std::wstring::_Tidy(v5 + 2, 1, 0LL);
      operator delete(v5);
      v6 = (void **)*((_QWORD *)this + 2);
      v5 = v7;
    }
    while ( v7 != v6 );
  }
  operator delete(v6);
  *((_DWORD *)this + 3) = -1073741823;
}
