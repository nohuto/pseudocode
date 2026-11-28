/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBK@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUXboxUser@Diagnostics@Microsoft@@QEAU234@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK@Z @ 0x18008C348
 * Callers:
 *     ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x180090A9C (-GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostics.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A56C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@2@_K1@Z @ 0x180050058 (-_Change_array@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ??$construct@UXboxUser@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBK@?$_Default_allocator_traits@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@1@QEAUXboxUser@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK@Z @ 0x18008DAC0 (--$construct@UXboxUser@Diagnostics@Microsoft@@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::XboxUser>::_Emplace_reallocate<std::wstring const &,unsigned long const &>(
        char **a1,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r15
  __int64 v7; // rdx
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  size_t v12; // rcx
  char *v13; // rsi
  __int64 v14; // r13
  char *v15; // r15
  __int64 v16; // rcx
  char *v17; // r9
  char *v18; // r8
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // rbx
  __int64 v23; // [rsp+20h] [rbp-58h]
  void *v24; // [rsp+28h] [rbp-50h]
  __int64 v25; // [rsp+80h] [rbp+8h]

  v6 = (a2 - *a1) / 40;
  v7 = (a1[1] - *a1) / 40;
  if ( v7 == 0x666666666666666LL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 40;
  v10 = v9 >> 1;
  if ( v9 <= 0x666666666666666LL - (v9 >> 1) )
  {
    v11 = v9 + v10;
    if ( v9 + v10 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v12 = 40 * v11;
  if ( v11 > 0x666666666666666LL )
    v12 = -1LL;
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v14 = 40 * v6;
  v15 = &v13[40 * v6];
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::XboxUser>>::construct<Microsoft::Diagnostics::XboxUser,std::wstring const &,unsigned long const &>(
      v15 + 40,
      v15,
      a3,
      a4,
      v15 + 40,
      v13,
      -2LL);
    v25 = (__int64)v15;
    v17 = a1[1];
    v18 = *a1;
    if ( a2 == v17 )
    {
      if ( v18 != v17 )
      {
        v16 = (__int64)(v13 + 24);
        v19 = v18 - v13;
        do
        {
          *(_QWORD *)(v16 - 8) = 0LL;
          *(_QWORD *)v16 = 0LL;
          *(_OWORD *)(v16 - 24) = *(_OWORD *)(v19 + v16 - 24);
          *(_OWORD *)(v16 - 8) = *(_OWORD *)(v19 + v16 - 8);
          *(_QWORD *)(v19 + v16 - 8) = 0LL;
          *(_QWORD *)(v19 + v16) = 7LL;
          *(_WORD *)(v19 + v16 - 24) = 0;
          *(_DWORD *)(v16 + 8) = *(_DWORD *)(v19 + v16 + 8);
          v16 += 40LL;
        }
        while ( (char *)(v19 + v16 - 24) != v17 );
      }
    }
    else
    {
      if ( v18 != a2 )
      {
        v16 = (__int64)(v13 + 24);
        v20 = v18 - v13;
        do
        {
          *(_QWORD *)(v16 - 8) = 0LL;
          *(_QWORD *)v16 = 0LL;
          *(_OWORD *)(v16 - 24) = *(_OWORD *)(v20 + v16 - 24);
          *(_OWORD *)(v16 - 8) = *(_OWORD *)(v20 + v16 - 8);
          *(_QWORD *)(v20 + v16 - 8) = 0LL;
          *(_QWORD *)(v20 + v16) = 7LL;
          *(_WORD *)(v20 + v16 - 24) = 0;
          *(_DWORD *)(v16 + 8) = *(_DWORD *)(v20 + v16 + 8);
          v16 += 40LL;
        }
        while ( (char *)(v20 + v16 - 24) != a2 );
        v17 = a1[1];
      }
      v25 = (__int64)v13;
      if ( a2 != v17 )
      {
        v16 = (__int64)(v15 + 64);
        v21 = &a2[-v14] - v13;
        do
        {
          *(_QWORD *)(v16 - 8) = 0LL;
          *(_QWORD *)v16 = 0LL;
          *(_OWORD *)(v16 - 24) = *(_OWORD *)(v21 + v16 - 64);
          *(_OWORD *)(v16 - 8) = *(_OWORD *)(v21 + v16 - 48);
          *(_QWORD *)(v21 + v16 - 48) = 0LL;
          *(_QWORD *)(v21 + v16 - 40) = 7LL;
          *(_WORD *)(v21 + v16 - 64) = 0;
          *(_DWORD *)(v16 + 8) = *(_DWORD *)(v21 + v16 - 32);
          v16 += 40LL;
        }
        while ( (char *)(v16 + v21 - 64) != v17 );
      }
    }
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy(v16, v25, v23);
    std::_Deallocate<16,0>(v24, 40 * v11);
    throw;
  }
  std::vector<std::pair<std::wstring,unsigned long>>::_Change_array(a1, v13, v8, v11);
  return (__int64)&(*a1)[v14];
}
