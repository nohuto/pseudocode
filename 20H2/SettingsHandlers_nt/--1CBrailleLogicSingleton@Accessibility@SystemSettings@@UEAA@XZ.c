/*
 * XREFs of ??1CBrailleLogicSingleton@Accessibility@SystemSettings@@UEAA@XZ @ 0x180020C28
 * Callers:
 *     ??_ECBrailleLogicSingleton@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x1800213A0 (--_ECBrailleLogicSingleton@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::Accessibility::_dynamic_atexit_destructor_for__g_brailleLogicSingleton__ @ 0x18025E2F0 (SystemSettings--Accessibility--_dynamic_atexit_destructor_for__g_brailleLogicSingleton__.c)
 * Callees:
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800272E8 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180031D80 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vect.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180035AF8 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAXXZ @ 0x180037F94 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@2@@Z @ 0x180038420 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V1.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::~CBrailleLogicSingleton(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rbx
  void *v7; // rcx
  char *v8; // rbx
  void *v9; // rcx
  char *v10; // rbx
  char *v11; // rbx
  SystemSettings::Accessibility::BrailleDeviceInfo *v12; // rbx
  SystemSettings::Accessibility::BrailleDeviceInfo *v13; // rsi
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15; // rbx

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 75);
  if ( v2 )
  {
    if ( !_InterlockedDecrement(v2 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
      if ( !_InterlockedDecrement(v2 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
    }
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 73);
  if ( v3 )
  {
    if ( !_InterlockedDecrement(v3 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
      if ( !_InterlockedDecrement(v3 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
    }
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 71);
  if ( v4 )
  {
    if ( !_InterlockedDecrement(v4 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
      if ( !_InterlockedDecrement(v4 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
    }
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 69);
  if ( v5 )
  {
    if ( !_InterlockedDecrement(v5 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      if ( !_InterlockedDecrement(v5 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 67);
  if ( v6 )
  {
    if ( !_InterlockedDecrement(v6 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
      if ( !_InterlockedDecrement(v6 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
    }
  }
  __1___Tree_V___Tmap_traits_V__basic_string_GU__char_traits_G_std__V__allocator_G_2__std__V__vector_U__pair_V__basic_string_GU__char_traits_G_std__V__allocator_G_2__std__V12__std__V__allocator_U__pair_V__basic_string_GU__char_traits_G_std__V__allocator_G_2__std__V12__std___2__2_U__less_V__basic_string_GU__char_traits_G_std__V__allocator_G_2__std___2_V__allocator_U__pair___CBV__basic_string_GU__char_traits_G_std__V__allocator_G_2__std__V__vector_U__pair_V__basic_string_GU__char_traits_G_std__V__allocator_G_2__std__V12__std__V__allocator_U__pair_V__basic_string_GU__char_traits_G_std__V__allocator_G_2__std__V12__std___2__2__std___2__0A__std___std__QEAA_XZ((char *)this + 512);
  v7 = (void *)*((_QWORD *)this + 58);
  if ( v7 )
  {
    operator delete(v7);
    *((_QWORD *)this + 58) = 0LL;
    *((_QWORD *)this + 59) = 0LL;
    *((_QWORD *)this + 60) = 0LL;
  }
  std::list<std::pair<std::wstring const,std::wstring>>::clear((char *)this + 448);
  operator delete(*((void **)this + 56));
  v8 = (char *)this + 432;
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Erase(
    (char *)this + 432,
    *(_QWORD *)(*((_QWORD *)this + 54) + 8LL));
  *(_QWORD *)(*(_QWORD *)v8 + 8LL) = *(_QWORD *)v8;
  **(_QWORD **)v8 = *(_QWORD *)v8;
  *(_QWORD *)(*(_QWORD *)v8 + 16LL) = *(_QWORD *)v8;
  *((_QWORD *)this + 55) = 0LL;
  operator delete(*((void **)this + 54));
  std::vector<std::wstring>::_Tidy((char *)this + 408);
  v9 = (void *)*((_QWORD *)this + 45);
  if ( v9 )
  {
    operator delete(v9);
    *((_QWORD *)this + 45) = 0LL;
    *((_QWORD *)this + 46) = 0LL;
    *((_QWORD *)this + 47) = 0LL;
  }
  std::list<std::pair<std::wstring const,std::wstring>>::clear((char *)this + 344);
  operator delete(*((void **)this + 43));
  v10 = (char *)this + 328;
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Erase(
    (char *)this + 328,
    *(_QWORD *)(*((_QWORD *)this + 41) + 8LL));
  *(_QWORD *)(*(_QWORD *)v10 + 8LL) = *(_QWORD *)v10;
  **(_QWORD **)v10 = *(_QWORD *)v10;
  *(_QWORD *)(*(_QWORD *)v10 + 16LL) = *(_QWORD *)v10;
  *((_QWORD *)this + 42) = 0LL;
  operator delete(*((void **)this + 41));
  std::vector<std::wstring>::_Tidy((char *)this + 304);
  std::vector<std::wstring>::_Tidy((char *)this + 280);
  v11 = (char *)this + 264;
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Erase(
    (char *)this + 264,
    *(_QWORD *)(*((_QWORD *)this + 33) + 8LL));
  *(_QWORD *)(*(_QWORD *)v11 + 8LL) = *(_QWORD *)v11;
  **(_QWORD **)v11 = *(_QWORD *)v11;
  *(_QWORD *)(*(_QWORD *)v11 + 16LL) = *(_QWORD *)v11;
  *((_QWORD *)this + 34) = 0LL;
  operator delete(*((void **)this + 33));
  v12 = (SystemSettings::Accessibility::BrailleDeviceInfo *)*((_QWORD *)this + 30);
  if ( v12 )
  {
    v13 = (SystemSettings::Accessibility::BrailleDeviceInfo *)*((_QWORD *)this + 31);
    if ( v12 != v13 )
    {
      do
      {
        SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v12);
        v12 = (SystemSettings::Accessibility::BrailleDeviceInfo *)((char *)v12 + 128);
      }
      while ( v12 != v13 );
      v12 = (SystemSettings::Accessibility::BrailleDeviceInfo *)*((_QWORD *)this + 30);
    }
    operator delete(v12);
    *((_QWORD *)this + 30) = 0LL;
    *((_QWORD *)this + 31) = 0LL;
    *((_QWORD *)this + 32) = 0LL;
  }
  if ( *((_QWORD *)this + 29) >= 8uLL )
    operator delete(*((void **)this + 26));
  *((_QWORD *)this + 29) = 7LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_WORD *)this + 104) = 0;
  v14 = (volatile signed __int32 *)*((_QWORD *)this + 25);
  if ( v14 )
  {
    if ( _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
      if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
    }
  }
  v15 = (volatile signed __int32 *)*((_QWORD *)this + 23);
  if ( v15 )
  {
    if ( _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
      if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
    }
  }
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
