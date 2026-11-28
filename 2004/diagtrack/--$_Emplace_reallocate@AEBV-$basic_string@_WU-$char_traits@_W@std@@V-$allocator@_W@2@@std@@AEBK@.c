/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBK@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUXboxUser@Diagnostics@Microsoft@@QEAU234@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK@Z @ 0x1800798D0
 * Callers:
 *     ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x180078704 (-GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostics.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Destroy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUXboxUser@Diagnostics@Microsoft@@0@Z @ 0x18005E0B4 (-_Destroy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$_Uninitialized_move@PEAUXboxUser@Diagnostics@Microsoft@@PEAU123@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@YAPEAUXboxUser@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@0@@Z @ 0x180079AF8 (--$_Uninitialized_move@PEAUXboxUser@Diagnostics@Microsoft@@PEAU123@V-$allocator@UXboxUser@Diagno.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::XboxUser>::_Emplace_reallocate<std::wstring const &,unsigned long const &>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3,
        int *a4)
{
  __int64 v8; // r15
  __int64 v9; // rdx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  size_t v13; // rcx
  _QWORD *v14; // rdi
  _QWORD *v15; // r15
  int v16; // r13d
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  _QWORD *v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v24; // [rsp+20h] [rbp-58h]
  __int64 v25; // [rsp+28h] [rbp-50h]
  __m128i v26; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v27; // [rsp+88h] [rbp+10h]

  v8 = (a2 - *a1) / 40;
  v9 = (a1[1] - *a1) / 40;
  if ( v9 == 0x666666666666666LL )
    std::_Xlength_error("vector<T> too long");
  v10 = v9 + 1;
  v11 = (a1[2] - *a1) / 40;
  if ( v11 > 0x666666666666666LL - (v11 >> 1) )
  {
    v12 = v10;
  }
  else
  {
    v12 = (v11 >> 1) + v11;
    if ( v12 < v10 )
      v12 = v10;
  }
  v27 = v12;
  v24 = 5 * v12;
  v13 = 40 * v12;
  if ( v12 > 0x666666666666666LL )
    v13 = -1LL;
  v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(v13);
  v25 = 5 * v8;
  v15 = &v14[5 * v8];
  v16 = *a4;
  v17 = a3[2];
  if ( a3[3] >= 8uLL )
    a3 = (_QWORD *)*a3;
  try
  {
    v26.m128i_i64[0] = (__int64)a3;
    v26.m128i_i64[1] = v17;
    std::wstring::wstring(v15, &v26);
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy(v18, (__int64)(v15 + 5), (__int64)(v15 + 5));
    std::_Deallocate<16,0>(v14, 40 * v27);
    throw;
  }
  *((_DWORD *)v15 + 8) = v16;
  v19 = a1[1];
  v20 = v14;
  v21 = *a1;
  if ( a2 != v19 )
  {
    std::_Uninitialized_move<Microsoft::Diagnostics::XboxUser *,Microsoft::Diagnostics::XboxUser *,std::allocator<Microsoft::Diagnostics::XboxUser>>(
      v21,
      a2,
      v14);
    v20 = v15 + 5;
    v19 = a1[1];
    v21 = a2;
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::XboxUser *,Microsoft::Diagnostics::XboxUser *,std::allocator<Microsoft::Diagnostics::XboxUser>>(
    v21,
    v19,
    v20);
  if ( *a1 )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy(v22, *a1, a1[1]);
    std::_Deallocate<16,0>(*a1, 40 * ((a1[2] - *a1) / 40));
  }
  *a1 = (__int64)v14;
  a1[1] = (__int64)&v14[5 * v10];
  a1[2] = (__int64)&v14[v24];
  return *a1 + 8 * v25;
}
