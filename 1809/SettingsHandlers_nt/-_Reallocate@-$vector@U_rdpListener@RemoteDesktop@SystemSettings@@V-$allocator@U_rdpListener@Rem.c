/*
 * XREFs of ?_Reallocate@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x18006F1CC
 * Callers:
 *     ?_Reserve@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x18006F2D0 (-_Reserve@-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@Remote.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800189F0 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018B28 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAU_rdpListener@RemoteDesktop@SystemSettings@@PEAU123@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@U123@@std@@YAPEAU_rdpListener@RemoteDesktop@SystemSettings@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800680E8 (--$_Uninit_move@PEAU_rdpListener@RemoteDesktop@SystemSettings@@PEAU123@V-$allocator@U_rdpListene.c)
 */

__int64 __fastcall std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Reallocate(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  __int64 v6; // r14
  __int64 result; // rax
  _RTL_AVL_TABLE *v8; // rcx
  void *v9; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x38E38E38E38E38ELL || (v5 = operator new(72 * a2), v4 = (__int64)v5, (v9 = v5) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<SystemSettings::RemoteDesktop::_rdpListener *,SystemSettings::RemoteDesktop::_rdpListener *,std::allocator<SystemSettings::RemoteDesktop::_rdpListener>,SystemSettings::RemoteDesktop::_rdpListener>(
      *a1,
      a1[1],
      v4);
    v6 = (a1[1] - *a1) / 72;
    if ( *a1 )
      operator delete((void *)*a1);
    a1[2] = v4 + 72 * a2;
    result = 9 * v6;
    v8 = (_RTL_AVL_TABLE *)(v4 + 72 * v6);
    a1[1] = (__int64)v8;
    *a1 = v4;
  }
  catch ( ... )
  {
    std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Freenode0(v8, v9);
    throw;
  }
  return result;
}
