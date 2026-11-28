/*
 * XREFs of ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x18003A7B0
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__ @ 0x180004F70 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_click_.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata__ @ 0x1800053A0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_left_m.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata__ @ 0x1800054B0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_right_.c)
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18003C128 (-GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18003C2F8 (-GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18007B3BC (-GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 * Callees:
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@Z @ 0x180038930 (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@st.c)
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@IEAAXXZ @ 0x180038AB0 (-_Tidy@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std@@V.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18003A3D8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18003A69C (--0-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std@@V-$al.c)
 *     ??2@YAPEAX_K@Z @ 0x18009D2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009D56C (-_Xbad_alloc@std@@YAXXZ.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 */

// Hidden C++ exception states: #wind=4
__int128 *__fastcall boost::assign::map_list_of<std::string,std::string>(__int128 *a1, _QWORD *a2, _QWORD *a3)
{
  _OWORD *v6; // rax
  __int128 v8; // [rsp+30h] [rbp-11h] BYREF
  __int64 v9; // [rsp+40h] [rbp-1h]
  __int64 v10; // [rsp+48h] [rbp+7h]
  __int64 v11; // [rsp+50h] [rbp+Fh]
  void *v12[3]; // [rsp+58h] [rbp+17h] BYREF
  unsigned __int64 v13; // [rsp+70h] [rbp+2Fh]
  void *v14[3]; // [rsp+78h] [rbp+37h] BYREF
  unsigned __int64 v15; // [rsp+90h] [rbp+4Fh]

  memset_0(&v8, 0, 0x28uLL);
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v6 = operator new(0x10uLL);
  if ( !v6 )
    std::_Xbad_alloc();
  *(_QWORD *)&v8 = v6;
  *v6 = 0LL;
  *(_QWORD *)v8 = &v8;
  std::string::string(v12, a2);
  std::string::string(v14, a3);
  std::deque<std::pair<std::string,std::string>>::push_back(&v8);
  if ( v15 >= 0x10 )
    operator delete(v14[0]);
  v15 = 15LL;
  v14[2] = 0LL;
  LOBYTE(v14[0]) = 0;
  if ( v13 >= 0x10 )
    operator delete(v12[0]);
  v13 = 15LL;
  v12[2] = 0LL;
  LOBYTE(v12[0]) = 0;
  std::deque<std::pair<std::string,std::string>>::deque<std::pair<std::string,std::string>>(a1, &v8);
  std::deque<std::pair<std::string,std::string>>::_Tidy(&v8);
  operator delete((void *)v8);
  return a1;
}
