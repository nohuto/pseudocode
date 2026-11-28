/*
 * XREFs of ??$_Emplace_reallocate@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUSignatureRequest@Diagnostics@Microsoft@@QEAU234@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEA_K@Z @ 0x180071600
 * Callers:
 *     ??$emplace_back@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUSignatureRequest@Diagnostics@Microsoft@@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEA_K@Z @ 0x180072B8C (--$emplace_back@AEA_NAEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEA_K@-$vector@USign.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$construct@USignatureRequest@Diagnostics@Microsoft@@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@?$_Default_allocator_traits@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@USignatureRequest@Diagnostics@Microsoft@@@1@QEAUSignatureRequest@Diagnostics@Microsoft@@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEA_K@Z @ 0x180072B10 (--$construct@USignatureRequest@Diagnostics@Microsoft@@AEA_NAEAV-$basic_string_view@_WU-$char_tra.c)
 *     ?_Calculate_growth@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x1800754FC (-_Calculate_growth@-$vector@USignatureRequest@Diagnostics@Microsoft@@V-$allocator@USignatureRequ.c)
 *     ?_Change_array@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUSignatureRequest@Diagnostics@Microsoft@@_K1@Z @ 0x18007554C (-_Change_array@-$vector@USignatureRequest@Diagnostics@Microsoft@@V-$allocator@USignatureRequest@.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::SignatureRequest>::_Emplace_reallocate<bool &,std::wstring_view &,unsigned __int64 &>(
        _QWORD *a1,
        _QWORD *a2,
        int a3,
        int a4,
        __int64 a5)
{
  __int64 v8; // r14
  __int64 v9; // rdx
  unsigned __int64 v10; // r15
  size_t v11; // rcx
  unsigned __int64 v12; // r10
  _QWORD *v13; // rdi
  __int64 v14; // r12
  _QWORD *v15; // r14
  _QWORD *v16; // r9
  _QWORD *v17; // rcx
  _QWORD *v18; // rdx
  _QWORD *v19; // rdx
  __int64 v20; // rbx
  _QWORD *v22; // [rsp+90h] [rbp+8h]
  __int64 v23; // [rsp+98h] [rbp+10h]

  v8 = ((__int64)a2 - *a1) / 56;
  v9 = (a1[1] - *a1) / 56LL;
  if ( v9 == 0x492492492492492LL )
    std::_Xlength_error("vector<T> too long");
  v23 = v9 + 1;
  v10 = std::vector<Microsoft::Diagnostics::SignatureRequest>::_Calculate_growth(a1, v9 + 1);
  v11 = 56 * v10;
  if ( v10 > v12 )
    v11 = -1LL;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v11);
  v14 = 56 * v8;
  v15 = &v13[7 * v8];
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::SignatureRequest>>::construct<Microsoft::Diagnostics::SignatureRequest,bool &,std::wstring_view &,unsigned __int64 &>(
      a5,
      (_DWORD)v15,
      a3,
      a4,
      a5);
    v22 = v15;
    v16 = (_QWORD *)a1[1];
    v17 = (_QWORD *)*a1;
    if ( a2 == v16 )
    {
      if ( v17 != v16 )
      {
        v18 = v13 + 4;
        v17 = (_QWORD *)((char *)v17 - (__int64)v13);
        do
        {
          *((_BYTE *)v18 - 32) = *((_BYTE *)v18 + (_QWORD)v17 - 32);
          *(v18 - 1) = 0LL;
          *v18 = 0LL;
          *(_OWORD *)(v18 - 3) = *(_OWORD *)((char *)v18 + (_QWORD)v17 - 24);
          *(_OWORD *)(v18 - 1) = *(_OWORD *)((char *)v18 + (_QWORD)v17 - 8);
          *(_QWORD *)((char *)v18 + (_QWORD)v17 - 8) = 0LL;
          *(_QWORD *)((char *)v18 + (_QWORD)v17) = 7LL;
          *(_WORD *)((char *)v18 + (_QWORD)v17 - 24) = 0;
          v18[1] = *(_QWORD *)((char *)v18 + (_QWORD)v17 + 8);
          *((_BYTE *)v18 + 16) = *((_BYTE *)v18 + (_QWORD)v17 + 16);
          v18 += 7;
        }
        while ( (_QWORD *)((char *)v17 + (_QWORD)v18 - 32) != v16 );
      }
    }
    else
    {
      if ( v17 != a2 )
      {
        v19 = v13 + 4;
        v17 = (_QWORD *)((char *)v17 - (__int64)v13);
        do
        {
          *((_BYTE *)v19 - 32) = *((_BYTE *)v19 + (_QWORD)v17 - 32);
          *(v19 - 1) = 0LL;
          *v19 = 0LL;
          *(_OWORD *)(v19 - 3) = *(_OWORD *)((char *)v19 + (_QWORD)v17 - 24);
          *(_OWORD *)(v19 - 1) = *(_OWORD *)((char *)v19 + (_QWORD)v17 - 8);
          *(_QWORD *)((char *)v19 + (_QWORD)v17 - 8) = 0LL;
          *(_QWORD *)((char *)v19 + (_QWORD)v17) = 7LL;
          *(_WORD *)((char *)v19 + (_QWORD)v17 - 24) = 0;
          v19[1] = *(_QWORD *)((char *)v19 + (_QWORD)v17 + 8);
          *((_BYTE *)v19 + 16) = *((_BYTE *)v19 + (_QWORD)v17 + 16);
          v19 += 7;
        }
        while ( (_QWORD *)((char *)v17 + (_QWORD)v19 - 32) != a2 );
        v16 = (_QWORD *)a1[1];
      }
      v22 = v13;
      if ( a2 != v16 )
      {
        v17 = v15 + 11;
        v20 = (char *)&a2[v14 / 0xFFFFFFFFFFFFFFF8uLL] - (char *)v13;
        do
        {
          *((_BYTE *)v17 - 32) = *((_BYTE *)v17 + v20 - 88);
          *(v17 - 1) = 0LL;
          *v17 = 0LL;
          *(_OWORD *)(v17 - 3) = *(_OWORD *)((char *)v17 + v20 - 80);
          *(_OWORD *)(v17 - 1) = *(_OWORD *)((char *)v17 + v20 - 64);
          *(_QWORD *)((char *)v17 + v20 - 64) = 0LL;
          *(_QWORD *)((char *)v17 + v20 - 56) = 7LL;
          *(_WORD *)((char *)v17 + v20 - 80) = 0;
          v17[1] = *(_QWORD *)((char *)v17 + v20 - 48);
          *((_BYTE *)v17 + 16) = *((_BYTE *)v17 + v20 - 40);
          v17 += 7;
        }
        while ( (_QWORD *)((char *)v17 + v20 - 88) != v16 );
      }
    }
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::SignatureRequest>::_Destroy(v17, v22, v15 + 7);
    std::_Deallocate<16,0>(v13, (const struct std::nothrow_t *)(56 * v10));
    throw;
  }
  std::vector<Microsoft::Diagnostics::SignatureRequest>::_Change_array(a1, v13, v23, v10);
  return v14 + *a1;
}
