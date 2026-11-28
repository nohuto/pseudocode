/*
 * XREFs of ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x18007C8D0
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__ @ 0x1800050A0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_click_.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata__ @ 0x1800054D0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_left_m.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata__ @ 0x1800055E0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_right_.c)
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180027380 (-GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18007DD70 (-GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18007DFB4 (-GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18007B630 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@Z @ 0x18007B984 (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@st.c)
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@IEAAXXZ @ 0x18007BB04 (-_Tidy@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std@@V.c)
 *     ??0?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18007C7BC (--0-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std@@V-$al.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

// Hidden C++ exception states: #wind=4
boost::assign_detail::generic_list<std::pair<std::string,std::string > > *__fastcall boost::assign::map_list_of<std::string,std::string>(
        boost::assign_detail::generic_list<std::pair<std::string,std::string > > *result,
        const std::string *k,
        const std::string *t)
{
  std::_Container_proxy *v6; // rax
  std::deque<std::pair<std::string,std::string >> _Right; // [rsp+30h] [rbp-11h] BYREF
  std::pair<std::string,std::string > v9; // [rsp+58h] [rbp+17h] BYREF

  memset_0(&_Right, 0, sizeof(_Right));
  memset(&_Right, 0, sizeof(_Right));
  v6 = (std::_Container_proxy *)operator new(0x10uLL);
  if ( !v6 )
    std::_Xbad_alloc();
  _Right._Myproxy = v6;
  *v6 = 0LL;
  _Right._Myproxy->_Mycont = &_Right;
  std::string::string(&v9.first, k);
  std::string::string(&v9.second, t);
  std::deque<std::pair<std::string,std::string>>::push_back(&_Right, &v9);
  if ( v9.second._Myres >= 0x10 )
    operator delete(v9.second._Bx._Ptr);
  v9.second._Myres = 15LL;
  v9.second._Mysize = 0LL;
  v9.second._Bx._Buf[0] = 0;
  if ( v9.first._Myres >= 0x10 )
    operator delete(v9.first._Bx._Ptr);
  v9.first._Myres = 15LL;
  v9.first._Mysize = 0LL;
  v9.first._Bx._Buf[0] = 0;
  std::deque<std::pair<std::string,std::string>>::deque<std::pair<std::string,std::string>>(&result->values_, &_Right);
  std::deque<std::pair<std::string,std::string>>::_Tidy(&_Right);
  operator delete(_Right._Myproxy);
  return result;
}
