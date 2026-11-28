/*
 * XREFs of ??0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E1704
 * Callers:
 *     ??0TenantManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DDB2C (--0TenantManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$MakeEnumSet@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$08@std@@V?$initializer_list@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@5@@Z @ 0x180004340 (--$MakeEnumSet@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@2@XZ @ 0x18006CEC0 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ??0Tenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DF604 (--0Tenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E1900 (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ReadFromRegistry@AriaTenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x1801E2040 (-ReadFromRegistry@AriaTenant@Diagnostics@Microsoft@@MEAA_NXZ.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x1801FDFBC (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::AriaTenant *__fastcall Microsoft::Diagnostics::AriaTenant::AriaTenant(
        Microsoft::Diagnostics::AriaTenant *this)
{
  unsigned int *v3[2]; // [rsp+30h] [rbp-20h] BYREF
  __int128 v4; // [rsp+40h] [rbp-10h]
  int v5; // [rsp+78h] [rbp+28h] BYREF
  int v6; // [rsp+80h] [rbp+30h] BYREF
  int v7; // [rsp+84h] [rbp+34h]
  char *v8; // [rsp+88h] [rbp+38h] BYREF

  Microsoft::Diagnostics::Tenant::Tenant(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::AriaTenant::`vftable';
  v6 = 3;
  v7 = 1;
  v3[0] = (unsigned int *)&v6;
  v3[1] = (unsigned int *)&v8;
  v4 = *(_OWORD *)&Microsoft::Diagnostics::AriaTenant::k_heartBeatName;
  Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::EnumDetails::HeartBeatSectionFlags>(&v5, v3);
  Microsoft::Diagnostics::HeartBeat::HeartBeat((Microsoft::Diagnostics::AriaTenant *)((char *)this + 128));
  v8 = (char *)this + 608;
  *((_QWORD *)this + 76) = 0LL;
  *((_QWORD *)this + 77) = 0LL;
  *((_QWORD *)this + 76) = std::_Tree_comp_alloc<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::_Buyheadnode();
  if ( Microsoft::Diagnostics::AriaTenant::ReadFromRegistry(this) )
    Microsoft::Diagnostics::AriaTenant::BringUpSystems(this);
  return this;
}
