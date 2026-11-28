/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@QEAAPEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@1@QEAU21@$$QEAU21@@Z @ 0x1801590A4
 * Callers:
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18015B370 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEBA_K_K@Z @ 0x180044FD4 (-_Calculate_growth@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirecti.c)
 *     ?_Change_array@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEAAXQEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@2@_K1@Z @ 0x18015DA98 (-_Change_array@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@2.c)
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
  char *v16; // rcx
  _QWORD *v17; // rdx
  __int64 v18; // rcx
  _QWORD *v19; // rdx
  __int64 v20; // rcx
  char *v21; // rcx
  unsigned __int64 v22; // rbx
  __int64 v23; // rcx
  unsigned __int64 result; // rax
  void *v25; // [rsp+20h] [rbp-38h]
  char **v26; // [rsp+60h] [rbp+8h]
  char **v27; // [rsp+68h] [rbp+10h]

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
  v25 = v12;
  v13 = (unsigned __int64)v6 & 0xFFFFFFFFFFFFFFE0uLL;
  v14 = (char *)v12 + v13;
  v27 = (char **)((char *)v12 + v13 + 32);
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
    v26 = (char **)((char *)v12 + v13);
    v15 = (char *)a1[1];
    v16 = (char *)*a1;
    if ( a2 == v15 )
    {
      if ( v16 != v15 )
      {
        v17 = v12 + 2;
        v18 = v16 - (char *)v12;
        do
        {
          *(v17 - 2) = 0LL;
          *(v17 - 1) = 0LL;
          *v17 = 0LL;
          *(v17 - 2) = *(_QWORD *)((char *)v17 + v18 - 16);
          *(v17 - 1) = *(_QWORD *)((char *)v17 + v18 - 8);
          *v17 = *(_QWORD *)((char *)v17 + v18);
          *(_QWORD *)((char *)v17 + v18 - 16) = 0LL;
          *(_QWORD *)((char *)v17 + v18 - 8) = 0LL;
          *(_QWORD *)((char *)v17 + v18) = 0LL;
          *((_WORD *)v17 + 4) = *(_WORD *)((char *)v17 + v18 + 8);
          v17 += 4;
        }
        while ( (char *)v17 + v18 - 16 != v15 );
      }
    }
    else
    {
      if ( v16 != a2 )
      {
        v19 = v12 + 2;
        v20 = v16 - (char *)v12;
        do
        {
          *(v19 - 2) = 0LL;
          *(v19 - 1) = 0LL;
          *v19 = 0LL;
          *(v19 - 2) = *(_QWORD *)((char *)v19 + v20 - 16);
          *(v19 - 1) = *(_QWORD *)((char *)v19 + v20 - 8);
          *v19 = *(_QWORD *)((char *)v19 + v20);
          *(_QWORD *)((char *)v19 + v20 - 16) = 0LL;
          *(_QWORD *)((char *)v19 + v20 - 8) = 0LL;
          *(_QWORD *)((char *)v19 + v20) = 0LL;
          *((_WORD *)v19 + 4) = *(_WORD *)((char *)v19 + v20 + 8);
          v19 += 4;
        }
        while ( (char *)v19 + v20 - 16 != a2 );
        v15 = (char *)a1[1];
      }
      v26 = (char **)v12;
      if ( a2 != v15 )
      {
        v21 = v14 + 48;
        v22 = &a2[-v13] - (char *)v12;
        do
        {
          *((_QWORD *)v21 - 2) = 0LL;
          *((_QWORD *)v21 - 1) = 0LL;
          *(_QWORD *)v21 = 0LL;
          *((_QWORD *)v21 - 2) = *(_QWORD *)&v21[v22 - 48];
          *((_QWORD *)v21 - 1) = *(_QWORD *)&v21[v22 - 40];
          *(_QWORD *)v21 = *(_QWORD *)&v21[v22 - 32];
          *(_QWORD *)&v21[v22 - 48] = 0LL;
          *(_QWORD *)&v21[v22 - 40] = 0LL;
          *(_QWORD *)&v21[v22 - 32] = 0LL;
          *((_WORD *)v21 + 4) = *(_WORD *)&v21[v22 - 24];
          v21 += 32;
        }
        while ( &v21[v22 - 48] != v15 );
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
      v23,
      v26,
      v27);
    std::_Deallocate<16,0>(v25, (const struct std::nothrow_t *)(32 * v9));
    throw;
  }
  return result;
}
