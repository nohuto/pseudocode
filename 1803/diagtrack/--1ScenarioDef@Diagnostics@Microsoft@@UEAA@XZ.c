/*
 * XREFs of ??1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18010F834
 * Callers:
 *     ??_GScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18010FD20 (--_GScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18000B364 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800D2650 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?clear@?$list@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXXZ @ 0x1800F0B54 (-clear@-$list@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAXXZ.c)
 *     ??_GScenarioStateModelDef@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18010FD54 (--_GScenarioStateModelDef@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?DecreaseScenariosInUse@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019A06C (-DecreaseScenariosInUse@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioDef::~ScenarioDef(
        Microsoft::Diagnostics::ScenarioDef *this,
        unsigned int a2)
{
  char *v3; // rbx
  char *v4; // rsi
  char *v5; // rbx
  char *v6; // rsi
  char *v7; // rbx
  char *v8; // rsi
  char *v9; // rbx
  char *v10; // rsi
  Microsoft::Diagnostics::ScenarioStateModelDef *v11; // rcx
  char *v12; // rcx
  char *v13; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::ScenarioDef::`vftable';
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D6868, 0LL, 0LL) )
    Microsoft::Diagnostics::HeartBeat::DecreaseScenariosInUse(xmmword_1802D6868);
  v3 = (char *)*((_QWORD *)this + 70);
  if ( v3 )
  {
    v4 = (char *)*((_QWORD *)this + 71);
    if ( v3 != v4 )
    {
      do
      {
        if ( *(_QWORD *)v3 )
          (***(void (__fastcall ****)(_QWORD, __int64))v3)(*(_QWORD *)v3, 1LL);
        v3 += 8;
      }
      while ( v3 != v4 );
      v3 = (char *)*((_QWORD *)this + 70);
    }
    std::_Deallocate(v3, (__int64)(*((_QWORD *)this + 72) - (_QWORD)v3) >> 3, 8uLL);
    *((_QWORD *)this + 70) = 0LL;
    *((_QWORD *)this + 71) = 0LL;
    *((_QWORD *)this + 72) = 0LL;
  }
  v5 = (char *)*((_QWORD *)this + 67);
  if ( v5 )
  {
    v6 = (char *)*((_QWORD *)this + 68);
    if ( v5 != v6 )
    {
      do
      {
        if ( *(_QWORD *)v5 )
          (***(void (__fastcall ****)(_QWORD, __int64))v5)(*(_QWORD *)v5, 1LL);
        v5 += 8;
      }
      while ( v5 != v6 );
      v5 = (char *)*((_QWORD *)this + 67);
    }
    std::_Deallocate(v5, (__int64)(*((_QWORD *)this + 69) - (_QWORD)v5) >> 3, 8uLL);
    *((_QWORD *)this + 67) = 0LL;
    *((_QWORD *)this + 68) = 0LL;
    *((_QWORD *)this + 69) = 0LL;
  }
  v7 = (char *)*((_QWORD *)this + 64);
  if ( v7 )
  {
    v8 = (char *)*((_QWORD *)this + 65);
    if ( v7 != v8 )
    {
      do
      {
        if ( *(_QWORD *)v7 )
          (***(void (__fastcall ****)(_QWORD, __int64))v7)(*(_QWORD *)v7, 1LL);
        v7 += 8;
      }
      while ( v7 != v8 );
      v7 = (char *)*((_QWORD *)this + 64);
    }
    std::_Deallocate(v7, (__int64)(*((_QWORD *)this + 66) - (_QWORD)v7) >> 3, 8uLL);
    *((_QWORD *)this + 64) = 0LL;
    *((_QWORD *)this + 65) = 0LL;
    *((_QWORD *)this + 66) = 0LL;
  }
  v9 = (char *)*((_QWORD *)this + 61);
  if ( v9 )
  {
    v10 = (char *)*((_QWORD *)this + 62);
    if ( v9 != v10 )
    {
      do
      {
        if ( *(_QWORD *)v9 )
          (***(void (__fastcall ****)(_QWORD, __int64))v9)(*(_QWORD *)v9, 1LL);
        v9 += 8;
      }
      while ( v9 != v10 );
      v9 = (char *)*((_QWORD *)this + 61);
    }
    std::_Deallocate(v9, (__int64)(*((_QWORD *)this + 63) - (_QWORD)v9) >> 3, 8uLL);
    *((_QWORD *)this + 61) = 0LL;
    *((_QWORD *)this + 62) = 0LL;
    *((_QWORD *)this + 63) = 0LL;
  }
  v11 = (Microsoft::Diagnostics::ScenarioStateModelDef *)*((_QWORD *)this + 60);
  if ( v11 )
    Microsoft::Diagnostics::ScenarioStateModelDef::`scalar deleting destructor'(v11, a2);
  v12 = (char *)*((_QWORD *)this + 57);
  if ( v12 )
  {
    std::_Deallocate(v12, (__int64)(*((_QWORD *)this + 59) - (_QWORD)v12) >> 2, 4uLL);
    *((_QWORD *)this + 57) = 0LL;
    *((_QWORD *)this + 58) = 0LL;
    *((_QWORD *)this + 59) = 0LL;
  }
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)this + 424);
  `eh vector destructor iterator'(
    (char *)this + 240,
    80LL,
    2LL,
    (void (*)(void *))Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties);
  v13 = (char *)*((_QWORD *)this + 23);
  if ( v13 )
  {
    std::_Deallocate(v13, (__int64)(*((_QWORD *)this + 25) - (_QWORD)v13) >> 3, 8uLL);
    *((_QWORD *)this + 23) = 0LL;
    *((_QWORD *)this + 24) = 0LL;
    *((_QWORD *)this + 25) = 0LL;
  }
  std::list<_GUID>::clear((__int64)this + 168);
  std::_Deallocate(*((char **)this + 21), 1uLL, 0x20uLL);
  std::wstring::_Tidy_deallocate((__int64)this + 120);
  std::wstring::_Tidy_deallocate((__int64)this + 88);
  std::wstring::_Tidy_deallocate((__int64)this + 56);
  std::wstring::_Tidy_deallocate((__int64)this + 24);
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioDef::`vftable';
}
