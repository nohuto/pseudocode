/*
 * XREFs of ??$_Emplace_reallocate@AEBJAEB_J@?$vector@V?$tuple@J_J@std@@V?$allocator@V?$tuple@J_J@std@@@2@@std@@QEAAPEAV?$tuple@J_J@1@QEAV21@AEBJAEB_J@Z @ 0x180252610
 * Callers:
 *     ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18025AB74 (-DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180027DB4 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAV?$tuple@J_J@std@@PEAV12@V?$allocator@V?$tuple@J_J@std@@@2@@std@@YAPEAV?$tuple@J_J@0@QEAV10@0PEAV10@AEAV?$allocator@V?$tuple@J_J@std@@@0@@Z @ 0x1802549B8 (--$_Uninitialized_move@PEAV-$tuple@J_J@std@@PEAV12@V-$allocator@V-$tuple@J_J@std@@@2@@std@@YAPEA.c)
 *     ?_Change_array@?$vector@V?$tuple@J_J@std@@V?$allocator@V?$tuple@J_J@std@@@2@@std@@AEAAXQEAV?$tuple@J_J@2@_K1@Z @ 0x180263FE8 (-_Change_array@-$vector@V-$tuple@J_J@std@@V-$allocator@V-$tuple@J_J@std@@@2@@std@@AEAAXQEAV-$tup.c)
 */

unsigned __int64 __fastcall std::vector<std::tuple<long,__int64>>::_Emplace_reallocate<long const &,__int64 const &>(
        __int64 *a1,
        __int64 a2,
        _DWORD *a3,
        _QWORD *a4)
{
  __int64 v7; // r14
  __int64 v8; // r15
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rbx
  size_t v13; // rcx
  char *v14; // rdi
  unsigned __int64 v15; // r14
  __int64 v16; // rdx
  char *v17; // r8
  __int64 v18; // rcx

  v7 = a2 - *a1;
  v8 = (a1[1] - *a1) >> 4;
  if ( v8 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v9 = v8 + 1;
  v10 = (a1[2] - *a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v12 = v11 + v10;
    if ( v11 + v10 < v9 )
      v12 = v9;
  }
  else
  {
    v12 = v9;
  }
  v13 = 16 * v12;
  if ( v12 > 0xFFFFFFFFFFFFFFFLL )
    v13 = -1LL;
  v14 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v13);
  v15 = v7 & 0xFFFFFFFFFFFFFFF0uLL;
  *(_QWORD *)&v14[v15] = *a4;
  *(_DWORD *)&v14[v15 + 8] = *a3;
  v16 = a1[1];
  v17 = v14;
  v18 = *a1;
  if ( a2 != v16 )
  {
    std::_Uninitialized_move<std::tuple<long,__int64> *,std::tuple<long,__int64> *,std::allocator<std::tuple<long,__int64>>>(
      v18,
      a2,
      v14);
    v17 = &v14[v15 + 16];
    v16 = a1[1];
    v18 = a2;
  }
  std::_Uninitialized_move<std::tuple<long,__int64> *,std::tuple<long,__int64> *,std::allocator<std::tuple<long,__int64>>>(
    v18,
    v16,
    v17);
  std::vector<std::tuple<long,__int64>>::_Change_array(a1, v14, v9, v12);
  return v15 + *a1;
}
