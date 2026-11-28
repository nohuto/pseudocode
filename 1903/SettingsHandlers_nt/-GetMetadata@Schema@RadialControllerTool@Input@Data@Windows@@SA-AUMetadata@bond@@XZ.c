/*
 * XREFs of ?GetMetadata@Schema@RadialControllerTool@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18000D870
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerTool::Schema::metadata__ @ 0x180006310 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerTool--Schema--metadata__.c)
 * Callees:
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18000AD40 (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12.c)
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18000AF50 (--0-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??4?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18000B170 (--4-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18000BCC0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@XZ @ 0x18000CED0 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@DU-_ea_18000CED0.c)
 */

// Hidden C++ exception states: #wind=4
void *__fastcall Windows::Data::Input::RadialControllerTool::Schema::GetMetadata(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbx
  void *v5[5]; // [rsp+40h] [rbp-28h] BYREF

  v5[2] = (void *)-2LL;
  v3 = std::map<std::string,std::string>::map<std::string,std::string>(v5, a2, a3);
  qword_18036DE68 = 15LL;
  qword_18036DE60 = 0LL;
  Windows::Data::Input::RadialControllerTool::Schema::metadata = 0;
  qword_18036DE88 = 15LL;
  qword_18036DE80 = 0LL;
  byte_18036DE70 = 0;
  qword_18036DE90 = 0LL;
  qword_18036DE98 = 0LL;
  qword_18036DE90 = (__int64)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::string const,std::string>>>::_Buyheadnode();
  dword_18036DEA0 = 0;
  qword_18036DEA8 = 0LL;
  qword_18036DEB0 = 0LL;
  qword_18036DEB8 = 0LL;
  qword_18036DED8 = 15LL;
  qword_18036DED0 = 0LL;
  byte_18036DEC0 = 0;
  qword_18036DEF8 = 7LL;
  qword_18036DEF0 = 0LL;
  word_18036DEE0 = 0;
  byte_18036DF00 = 0;
  std::string::assign(
    (void **)&Windows::Data::Input::RadialControllerTool::Schema::metadata,
    "RadialControllerTool",
    0x14uLL);
  std::string::assign((void **)&byte_18036DE70, "Windows.Data.Input.RadialControllerTool", 0x27uLL);
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::operator=(
    &qword_18036DE90,
    v3);
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Tidy(v5);
  operator delete(v5[0]);
  return &Windows::Data::Input::RadialControllerTool::Schema::metadata;
}
