/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBK@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUXboxUser@Diagnostics@Microsoft@@QEAU234@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK@Z @ 0x180095988
 * Callers:
 *     ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x180099F44 (-GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostics.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$construct@UXboxUser@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBK@?$_Default_allocator_traits@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@1@QEAUXboxUser@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK@Z @ 0x180097024 (--$construct@UXboxUser@Diagnostics@Microsoft@@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@2@_K1@Z @ 0x18009C2F4 (-_Change_array@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::XboxUser>::_Emplace_reallocate<std::wstring const &,unsigned long const &>(
        _QWORD *a1,
        _QWORD *a2,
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
  _QWORD *v13; // rsi
  __int64 v14; // r13
  _QWORD *v15; // r15
  _QWORD *v16; // r9
  _QWORD *v17; // rcx
  _QWORD *v18; // rdx
  _QWORD *v19; // rdx
  __int64 v20; // rbx
  _QWORD *v22; // [rsp+80h] [rbp+8h]

  v6 = ((__int64)a2 - *a1) / 40;
  v7 = (a1[1] - *a1) / 40LL;
  if ( v7 == 0x666666666666666LL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 40LL;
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
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v14 = 40 * v6;
  v15 = &v13[5 * v6];
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::XboxUser>>::construct<Microsoft::Diagnostics::XboxUser,std::wstring const &,unsigned long const &>(
      v15 + 5,
      v15,
      a3,
      a4);
    v22 = v15;
    v16 = (_QWORD *)a1[1];
    v17 = (_QWORD *)*a1;
    if ( a2 == v16 )
    {
      if ( v17 != v16 )
      {
        v18 = v13 + 3;
        v17 = (_QWORD *)((char *)v17 - (__int64)v13);
        do
        {
          *(v18 - 1) = 0LL;
          *v18 = 0LL;
          *(_OWORD *)(v18 - 3) = *(_OWORD *)((char *)v18 + (_QWORD)v17 - 24);
          *(_OWORD *)(v18 - 1) = *(_OWORD *)((char *)v18 + (_QWORD)v17 - 8);
          *(_QWORD *)((char *)v18 + (_QWORD)v17 - 8) = 0LL;
          *(_QWORD *)((char *)v18 + (_QWORD)v17) = 7LL;
          *(_WORD *)((char *)v18 + (_QWORD)v17 - 24) = 0;
          *((_DWORD *)v18 + 2) = *(_DWORD *)((char *)v18 + (_QWORD)v17 + 8);
          v18 += 5;
        }
        while ( (_QWORD *)((char *)v18 + (_QWORD)v17 - 24) != v16 );
      }
    }
    else
    {
      if ( v17 != a2 )
      {
        v19 = v13 + 3;
        v17 = (_QWORD *)((char *)v17 - (__int64)v13);
        do
        {
          *(v19 - 1) = 0LL;
          *v19 = 0LL;
          *(_OWORD *)(v19 - 3) = *(_OWORD *)((char *)v19 + (_QWORD)v17 - 24);
          *(_OWORD *)(v19 - 1) = *(_OWORD *)((char *)v19 + (_QWORD)v17 - 8);
          *(_QWORD *)((char *)v19 + (_QWORD)v17 - 8) = 0LL;
          *(_QWORD *)((char *)v19 + (_QWORD)v17) = 7LL;
          *(_WORD *)((char *)v19 + (_QWORD)v17 - 24) = 0;
          *((_DWORD *)v19 + 2) = *(_DWORD *)((char *)v19 + (_QWORD)v17 + 8);
          v19 += 5;
        }
        while ( (_QWORD *)((char *)v19 + (_QWORD)v17 - 24) != a2 );
        v16 = (_QWORD *)a1[1];
      }
      v22 = v13;
      if ( a2 != v16 )
      {
        v17 = v15 + 8;
        v20 = (char *)&a2[v14 / 0xFFFFFFFFFFFFFFF8uLL] - (char *)v13;
        do
        {
          *(v17 - 1) = 0LL;
          *v17 = 0LL;
          *(_OWORD *)(v17 - 3) = *(_OWORD *)((char *)v17 + v20 - 64);
          *(_OWORD *)(v17 - 1) = *(_OWORD *)((char *)v17 + v20 - 48);
          *(_QWORD *)((char *)v17 + v20 - 48) = 0LL;
          *(_QWORD *)((char *)v17 + v20 - 40) = 7LL;
          *(_WORD *)((char *)v17 + v20 - 64) = 0;
          *((_DWORD *)v17 + 2) = *(_DWORD *)((char *)v17 + v20 - 32);
          v17 += 5;
        }
        while ( (_QWORD *)((char *)v17 + v20 - 64) != v16 );
      }
    }
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy(v17, v22, v15 + 5);
    std::_Deallocate<16,0>(v13, (const struct std::nothrow_t *)(40 * v11));
    throw;
  }
  std::vector<std::pair<std::wstring,unsigned long>>::_Change_array(a1, v13, v8, v11);
  return v14 + *a1;
}
