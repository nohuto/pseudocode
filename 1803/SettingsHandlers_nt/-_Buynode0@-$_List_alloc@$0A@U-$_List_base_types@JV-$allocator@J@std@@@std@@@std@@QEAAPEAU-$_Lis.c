/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@JV?$allocator@J@std@@@std@@@std@@QEAAPEAU?$_List_node@JPEAX@2@PEAU32@0@Z @ 0x180025774
 * Callers:
 *     ??$_Buynode@J@?$_List_buy@JV?$allocator@J@std@@@std@@QEAAPEAU?$_List_node@JPEAX@1@PEAU21@0$$QEAJ@Z @ 0x18001F3CC (--$_Buynode@J@-$_List_buy@JV-$allocator@J@std@@@std@@QEAAPEAU-$_List_node@JPEAX@1@PEAU21@0$$QEAJ.c)
 *     ??0?$list@JV?$allocator@J@std@@@std@@QEAA@AEBV?$allocator@J@1@@Z @ 0x1800214B0 (--0-$list@JV-$allocator@J@std@@@std@@QEAA@AEBV-$allocator@J@1@@Z.c)
 *     ??0CFeaturesOnDemandInstallProgressHandler@@QEAA@XZ @ 0x1800512D4 (--0CFeaturesOnDemandInstallProgressHandler@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800185DC (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_List_alloc<0,std::_List_base_types<long>>::_Buynode0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *result; // rax
  __int64 v6; // rcx

  result = operator new(0x18uLL);
  if ( !result )
    std::_Xbad_alloc();
  if ( !a2 )
  {
    a2 = result;
    a3 = result;
  }
  try
  {
    *result = a2;
    result[1] = a3;
  }
  catch ( ... )
  {
    std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Freenode0(
      v6,
      result);
    throw;
  }
  return result;
}
