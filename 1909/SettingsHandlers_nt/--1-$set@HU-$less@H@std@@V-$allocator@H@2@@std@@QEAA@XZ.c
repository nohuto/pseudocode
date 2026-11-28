/*
 * XREFs of ??1?$set@HU?$less@H@std@@V?$allocator@H@2@@std@@QEAA@XZ @ 0x18007FB84
 * Callers:
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::GetValueString_::_1_::dtor$0 @ 0x180082571 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopPortHandler--GetValueString_--_1_--dtor$0.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@2@V32@0@Z @ 0x180086EB0 (-erase@-$_Tree@V-$_Tset_traits@HU-$less@H@std@@V-$allocator@H@2@$0A@@std@@@std@@QEAA-AV-$_Tree_c.c)
 */

void __fastcall std::set<int>::~set<int>(void **a1)
{
  char v2; // [rsp+40h] [rbp+8h] BYREF

  std::_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>::erase(a1, &v2, *(_QWORD *)*a1, *a1, -2LL);
  operator delete(*a1);
}
