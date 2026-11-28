/*
 * XREFs of ?GetMetadata@Schema@RadialControllerActions@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18000CFD0
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActions::Schema::metadata__ @ 0x1800058B0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActions--Schema--metadata__.c)
 * Callees:
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18000A230 (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12.c)
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18000A440 (--0-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??4?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18000A660 (--4-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18000B1B0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@XZ @ 0x18000C3B0 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@DU-_ea_18000C3B0.c)
 */

// Hidden C++ exception states: #wind=4
void *__fastcall Windows::Data::Input::RadialControllerActions::Schema::GetMetadata(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbx
  void *v5[8]; // [rsp+28h] [rbp-40h] BYREF

  v5[2] = (void *)-2LL;
  v5[3] = &Windows::Data::Input::RadialControllerActions::Schema::metadata;
  v3 = std::map<std::string,std::string>::map<std::string,std::string>(v5, a2, a3);
  qword_1803E91C8 = 15LL;
  qword_1803E91C0 = 0LL;
  Windows::Data::Input::RadialControllerActions::Schema::metadata = 0;
  qword_1803E91E8 = 15LL;
  qword_1803E91E0 = 0LL;
  byte_1803E91D0 = 0;
  qword_1803E91F0 = 0LL;
  qword_1803E91F8 = 0LL;
  qword_1803E91F0 = (__int64)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::string const,std::string>>>::_Buyheadnode();
  dword_1803E9200 = 0;
  qword_1803E9208 = 0LL;
  qword_1803E9210 = 0LL;
  qword_1803E9218 = 0LL;
  qword_1803E9238 = 15LL;
  qword_1803E9230 = 0LL;
  byte_1803E9220 = 0;
  qword_1803E9258 = 7LL;
  qword_1803E9250 = 0LL;
  word_1803E9240 = 0;
  byte_1803E9260 = 0;
  std::string::assign(
    (void **)&Windows::Data::Input::RadialControllerActions::Schema::metadata,
    "RadialControllerActions",
    0x17uLL);
  std::string::assign((void **)&byte_1803E91D0, "Windows.Data.Input.RadialControllerActions", 0x2AuLL);
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::operator=(
    &qword_1803E91F0,
    v3);
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Tidy(v5);
  operator delete(v5[0]);
  return &Windows::Data::Input::RadialControllerActions::Schema::metadata;
}
