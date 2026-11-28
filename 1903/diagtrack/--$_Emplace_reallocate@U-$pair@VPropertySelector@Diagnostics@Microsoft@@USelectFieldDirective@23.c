/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@QEAAPEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@1@QEAU21@$$QEAU21@@Z @ 0x18015AA04
 * Callers:
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18015CC30 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEBA_K_K@Z @ 0x18003B5A8 (-_Calculate_growth@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirecti.c)
 *     ?_Change_array@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEAAXQEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@2@_K1@Z @ 0x18015F408 (-_Change_array@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@2.c)
 */

unsigned __int64 __fastcall std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Emplace_reallocate<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>(
        _QWORD *a1,
        char *a2,
        __int64 a3)
{
  char *v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r12
  unsigned __int64 v9; // r15
  size_t v10; // rcx
  unsigned __int64 v11; // r9
  _QWORD *v12; // rax
  unsigned __int64 v13; // rsi
  char *v14; // r9
  char *v15; // r8
  _QWORD *v16; // rcx
  __int64 v17; // rdx
  _QWORD *v18; // rdx
  __int64 v19; // rcx
  char *v20; // rcx
  unsigned __int64 v21; // rbx
  __int64 v22; // rcx
  unsigned __int64 result; // rax
  void *v24; // [rsp+20h] [rbp-38h]
  char **v25; // [rsp+60h] [rbp+8h]
  char **v26; // [rsp+68h] [rbp+10h]

  v6 = &a2[-*a1];
  v7 = (__int64)(a1[1] - *a1) >> 5;
  if ( v7 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Calculate_growth(
         a1,
         v7 + 1);
  v10 = 32 * v9;
  if ( v9 > v11 )
    v10 = -1LL;
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
  v24 = v12;
  v13 = (unsigned __int64)v6 & 0xFFFFFFFFFFFFFFE0uLL;
  v14 = (char *)v12 + v13;
  v26 = (char **)((char *)v12 + v13 + 32);
  try
  {
    *(_QWORD *)v14 = 0LL;
    *((_QWORD *)v14 + 1) = 0LL;
    *((_QWORD *)v14 + 2) = 0LL;
    *(_QWORD *)v14 = *(_QWORD *)a3;
    *((_QWORD *)v14 + 1) = *(_QWORD *)(a3 + 8);
    *((_QWORD *)v14 + 2) = *(_QWORD *)(a3 + 16);
    *(_QWORD *)a3 = 0LL;
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_QWORD *)(a3 + 16) = 0LL;
    *((_WORD *)v14 + 12) = *(_WORD *)(a3 + 24);
    v25 = (char **)((char *)v12 + v13);
    v15 = (char *)a1[1];
    if ( a2 == v15 )
    {
      if ( (char *)*a1 != v15 )
      {
        v16 = v12 + 2;
        v17 = *a1 - (_QWORD)v12;
        do
        {
          *(v16 - 2) = 0LL;
          *(v16 - 1) = 0LL;
          *v16 = 0LL;
          *(v16 - 2) = *(_QWORD *)((char *)v16 + v17 - 16);
          *(v16 - 1) = *(_QWORD *)((char *)v16 + v17 - 8);
          *v16 = *(_QWORD *)((char *)v16 + v17);
          *(_QWORD *)((char *)v16 + v17 - 16) = 0LL;
          *(_QWORD *)((char *)v16 + v17 - 8) = 0LL;
          *(_QWORD *)((char *)v16 + v17) = 0LL;
          *((_WORD *)v16 + 4) = *(_WORD *)((char *)v16 + v17 + 8);
          v16 += 4;
        }
        while ( (char *)v16 + v17 - 16 != v15 );
      }
    }
    else
    {
      if ( (char *)*a1 != a2 )
      {
        v18 = v12 + 2;
        v19 = *a1 - (_QWORD)v12;
        do
        {
          *(v18 - 2) = 0LL;
          *(v18 - 1) = 0LL;
          *v18 = 0LL;
          *(v18 - 2) = *(_QWORD *)((char *)v18 + v19 - 16);
          *(v18 - 1) = *(_QWORD *)((char *)v18 + v19 - 8);
          *v18 = *(_QWORD *)((char *)v18 + v19);
          *(_QWORD *)((char *)v18 + v19 - 16) = 0LL;
          *(_QWORD *)((char *)v18 + v19 - 8) = 0LL;
          *(_QWORD *)((char *)v18 + v19) = 0LL;
          *((_WORD *)v18 + 4) = *(_WORD *)((char *)v18 + v19 + 8);
          v18 += 4;
        }
        while ( (char *)v18 + v19 - 16 != a2 );
        v15 = (char *)a1[1];
      }
      v25 = (char **)v12;
      if ( a2 != v15 )
      {
        v20 = v14 + 48;
        v21 = &a2[-v13] - (char *)v12;
        do
        {
          *((_QWORD *)v20 - 2) = 0LL;
          *((_QWORD *)v20 - 1) = 0LL;
          *(_QWORD *)v20 = 0LL;
          *((_QWORD *)v20 - 2) = *(_QWORD *)&v20[v21 - 48];
          *((_QWORD *)v20 - 1) = *(_QWORD *)&v20[v21 - 40];
          *(_QWORD *)v20 = *(_QWORD *)&v20[v21 - 32];
          *(_QWORD *)&v20[v21 - 48] = 0LL;
          *(_QWORD *)&v20[v21 - 40] = 0LL;
          *(_QWORD *)&v20[v21 - 32] = 0LL;
          *((_WORD *)v20 + 4) = *(_WORD *)&v20[v21 - 24];
          v20 += 32;
        }
        while ( &v20[v21 - 48] != v15 );
      }
    }
    std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Change_array(
      a1,
      v12,
      v8,
      v9);
    result = v13 + *a1;
  }
  catch ( ... )
  {
    std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Destroy(
      v22,
      v25,
      v26);
    std::_Deallocate<16,0>(v24, 32 * v9);
    throw;
  }
  return result;
}
