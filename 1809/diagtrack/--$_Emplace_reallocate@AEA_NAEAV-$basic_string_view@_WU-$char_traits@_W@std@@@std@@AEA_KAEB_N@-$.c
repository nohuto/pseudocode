/*
 * XREFs of ??$_Emplace_reallocate@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_KAEB_N@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUSignatureRequest@Diagnostics@Microsoft@@QEAU234@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEA_KAEB_N@Z @ 0x1800718B8
 * Callers:
 *     ?AddSchemaRequest@SchemaRequestManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_N@Z @ 0x180073388 (-AddSchemaRequest@SchemaRequestManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$construct@USignatureRequest@Diagnostics@Microsoft@@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_KAEB_N@?$_Default_allocator_traits@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@USignatureRequest@Diagnostics@Microsoft@@@1@QEAUSignatureRequest@Diagnostics@Microsoft@@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEA_KAEB_N@Z @ 0x180072B48 (--$construct@USignatureRequest@Diagnostics@Microsoft@@AEA_NAEAV-$basic_string_view@_ea_180072B48.c)
 *     ?_Calculate_growth@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x1800754FC (-_Calculate_growth@-$vector@USignatureRequest@Diagnostics@Microsoft@@V-$allocator@USignatureRequ.c)
 *     ?_Change_array@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUSignatureRequest@Diagnostics@Microsoft@@_K1@Z @ 0x18007554C (-_Change_array@-$vector@USignatureRequest@Diagnostics@Microsoft@@V-$allocator@USignatureRequest@.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::SignatureRequest>::_Emplace_reallocate<bool &,std::wstring_view &,unsigned __int64 &,bool const &>(
        _QWORD *a1,
        _QWORD *a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v9; // r14
  __int64 v10; // rdx
  unsigned __int64 v11; // r15
  size_t v12; // rcx
  unsigned __int64 v13; // r10
  _QWORD *v14; // rdi
  __int64 v15; // r12
  _QWORD *v16; // r14
  _QWORD *v17; // r9
  _QWORD *v18; // rcx
  _QWORD *v19; // rdx
  _QWORD *v20; // rdx
  __int64 v21; // rbx
  _QWORD *v23; // [rsp+90h] [rbp+8h]
  __int64 v24; // [rsp+98h] [rbp+10h]

  v9 = ((__int64)a2 - *a1) / 56;
  v10 = (a1[1] - *a1) / 56LL;
  if ( v10 == 0x492492492492492LL )
    std::_Xlength_error("vector<T> too long");
  v24 = v10 + 1;
  v11 = std::vector<Microsoft::Diagnostics::SignatureRequest>::_Calculate_growth(a1, v10 + 1);
  v12 = 56 * v11;
  if ( v11 > v13 )
    v12 = -1LL;
  v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v15 = 56 * v9;
  v16 = &v14[7 * v9];
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::SignatureRequest>>::construct<Microsoft::Diagnostics::SignatureRequest,bool &,std::wstring_view &,unsigned __int64 &,bool const &>(
      a5,
      (_DWORD)v16,
      a3,
      a4,
      a5,
      a6);
    v23 = v16;
    v17 = (_QWORD *)a1[1];
    v18 = (_QWORD *)*a1;
    if ( a2 == v17 )
    {
      if ( v18 != v17 )
      {
        v19 = v14 + 4;
        v18 = (_QWORD *)((char *)v18 - (__int64)v14);
        do
        {
          *((_BYTE *)v19 - 32) = *((_BYTE *)v19 + (_QWORD)v18 - 32);
          *(v19 - 1) = 0LL;
          *v19 = 0LL;
          *(_OWORD *)(v19 - 3) = *(_OWORD *)((char *)v19 + (_QWORD)v18 - 24);
          *(_OWORD *)(v19 - 1) = *(_OWORD *)((char *)v19 + (_QWORD)v18 - 8);
          *(_QWORD *)((char *)v19 + (_QWORD)v18 - 8) = 0LL;
          *(_QWORD *)((char *)v19 + (_QWORD)v18) = 7LL;
          *(_WORD *)((char *)v19 + (_QWORD)v18 - 24) = 0;
          v19[1] = *(_QWORD *)((char *)v19 + (_QWORD)v18 + 8);
          *((_BYTE *)v19 + 16) = *((_BYTE *)v19 + (_QWORD)v18 + 16);
          v19 += 7;
        }
        while ( (_QWORD *)((char *)v18 + (_QWORD)v19 - 32) != v17 );
      }
    }
    else
    {
      if ( v18 != a2 )
      {
        v20 = v14 + 4;
        v18 = (_QWORD *)((char *)v18 - (__int64)v14);
        do
        {
          *((_BYTE *)v20 - 32) = *((_BYTE *)v20 + (_QWORD)v18 - 32);
          *(v20 - 1) = 0LL;
          *v20 = 0LL;
          *(_OWORD *)(v20 - 3) = *(_OWORD *)((char *)v20 + (_QWORD)v18 - 24);
          *(_OWORD *)(v20 - 1) = *(_OWORD *)((char *)v20 + (_QWORD)v18 - 8);
          *(_QWORD *)((char *)v20 + (_QWORD)v18 - 8) = 0LL;
          *(_QWORD *)((char *)v20 + (_QWORD)v18) = 7LL;
          *(_WORD *)((char *)v20 + (_QWORD)v18 - 24) = 0;
          v20[1] = *(_QWORD *)((char *)v20 + (_QWORD)v18 + 8);
          *((_BYTE *)v20 + 16) = *((_BYTE *)v20 + (_QWORD)v18 + 16);
          v20 += 7;
        }
        while ( (_QWORD *)((char *)v18 + (_QWORD)v20 - 32) != a2 );
        v17 = (_QWORD *)a1[1];
      }
      v23 = v14;
      if ( a2 != v17 )
      {
        v18 = v16 + 11;
        v21 = (char *)&a2[v15 / 0xFFFFFFFFFFFFFFF8uLL] - (char *)v14;
        do
        {
          *((_BYTE *)v18 - 32) = *((_BYTE *)v18 + v21 - 88);
          *(v18 - 1) = 0LL;
          *v18 = 0LL;
          *(_OWORD *)(v18 - 3) = *(_OWORD *)((char *)v18 + v21 - 80);
          *(_OWORD *)(v18 - 1) = *(_OWORD *)((char *)v18 + v21 - 64);
          *(_QWORD *)((char *)v18 + v21 - 64) = 0LL;
          *(_QWORD *)((char *)v18 + v21 - 56) = 7LL;
          *(_WORD *)((char *)v18 + v21 - 80) = 0;
          v18[1] = *(_QWORD *)((char *)v18 + v21 - 48);
          *((_BYTE *)v18 + 16) = *((_BYTE *)v18 + v21 - 40);
          v18 += 7;
        }
        while ( (_QWORD *)((char *)v18 + v21 - 88) != v17 );
      }
    }
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::SignatureRequest>::_Destroy(v18, v23, v16 + 7);
    std::_Deallocate<16,0>(v14, (const struct std::nothrow_t *)(56 * v11));
    throw;
  }
  std::vector<Microsoft::Diagnostics::SignatureRequest>::_Change_array(a1, v14, v24, v11);
  return v15 + *a1;
}
