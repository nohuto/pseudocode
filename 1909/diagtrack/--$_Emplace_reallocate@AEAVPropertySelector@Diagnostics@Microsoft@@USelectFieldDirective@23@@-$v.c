/*
 * XREFs of ??$_Emplace_reallocate@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@QEAAPEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@1@QEAU21@AEAVPropertySelector@Diagnostics@Microsoft@@$$QEAUSelectFieldDirective@45@@Z @ 0x180159F10
 * Callers:
 *     ??$emplace_back@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@QEAAAEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@1@AEAVPropertySelector@Diagnostics@Microsoft@@$$QEAUSelectFieldDirective@45@@Z @ 0x18015B49C (--$emplace_back@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@-$vector@U.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A56C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEBA_K_K@Z @ 0x180045948 (-_Calculate_growth@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirecti.c)
 *     ??0?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18015B644 (--0-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Microsoft@.c)
 *     ?_Change_array@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEAAXQEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@2@_K1@Z @ 0x18015EFC8 (-_Change_array@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@2.c)
 */

unsigned __int64 __fastcall std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Emplace_reallocate<Microsoft::Diagnostics::PropertySelector &,Microsoft::Diagnostics::SelectFieldDirective>(
        char ***a1,
        char **a2,
        __int64 a3,
        _WORD *a4)
{
  __int64 v8; // r14
  __int64 v9; // rax
  size_t v10; // rcx
  unsigned __int64 v11; // r9
  char **v12; // rax
  char **v13; // rsi
  unsigned __int64 v14; // r14
  char *v15; // r15
  __int64 v16; // rcx
  char **v17; // r9
  char **v18; // rdx
  __int64 v19; // r8
  char **v20; // r8
  __int64 v21; // rdx
  char *v22; // rdx
  unsigned __int64 v23; // rbx
  __int64 v25; // [rsp+20h] [rbp-48h]
  char **v26; // [rsp+28h] [rbp-40h]
  char **v27; // [rsp+30h] [rbp-38h]
  char **v28; // [rsp+70h] [rbp+8h]
  unsigned __int64 v29; // [rsp+78h] [rbp+10h]

  v8 = (char *)a2 - (char *)*a1;
  v9 = ((char *)a1[1] - (char *)*a1) >> 5;
  if ( v9 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v25 = v9 + 1;
  v29 = std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Calculate_growth(
          a1,
          v9 + 1);
  v10 = 32 * v29;
  if ( v29 > v11 )
    v10 = -1LL;
  v12 = (char **)std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
  v13 = v12;
  v27 = v12;
  v14 = v8 & 0xFFFFFFFFFFFFFFE0uLL;
  v15 = (char *)v12 + v14;
  v26 = (char **)((char *)v12 + v14 + 32);
  try
  {
    std::vector<Microsoft::Diagnostics::PropertyKey>::vector<Microsoft::Diagnostics::PropertyKey>((char *)v12 + v14, a3);
    *((_WORD *)v15 + 12) = *a4;
    v28 = (char **)v15;
    v17 = a1[1];
    if ( a2 == v17 )
    {
      if ( *a1 != v17 )
      {
        v18 = v13 + 2;
        v19 = (char *)*a1 - (char *)v13;
        v16 = 0LL;
        do
        {
          *(v18 - 2) = 0LL;
          *(v18 - 1) = 0LL;
          *v18 = 0LL;
          *(v18 - 2) = *(char **)((char *)v18 + v19 - 16);
          *(v18 - 1) = *(char **)((char *)v18 + v19 - 8);
          *v18 = *(char **)((char *)v18 + v19);
          *(char **)((char *)v18 + v19 - 16) = 0LL;
          *(char **)((char *)v18 + v19 - 8) = 0LL;
          *(char **)((char *)v18 + v19) = 0LL;
          *((_WORD *)v18 + 4) = *(_WORD *)((char *)v18 + v19 + 8);
          v18 += 4;
        }
        while ( (char **)((char *)v18 + v19 - 16) != v17 );
      }
    }
    else
    {
      if ( *a1 == a2 )
      {
        v16 = 0LL;
      }
      else
      {
        v20 = v13 + 2;
        v21 = (char *)*a1 - (char *)v13;
        v16 = 0LL;
        do
        {
          *(v20 - 2) = 0LL;
          *(v20 - 1) = 0LL;
          *v20 = 0LL;
          *(v20 - 2) = *(char **)((char *)v20 + v21 - 16);
          *(v20 - 1) = *(char **)((char *)v20 + v21 - 8);
          *v20 = *(char **)((char *)v20 + v21);
          *(char **)((char *)v20 + v21 - 16) = 0LL;
          *(char **)((char *)v20 + v21 - 8) = 0LL;
          *(char **)((char *)v20 + v21) = 0LL;
          *((_WORD *)v20 + 4) = *(_WORD *)((char *)v20 + v21 + 8);
          v20 += 4;
        }
        while ( (char **)((char *)v20 + v21 - 16) != a2 );
        v17 = a1[1];
      }
      v28 = v13;
      if ( a2 != v17 )
      {
        v22 = v15 + 48;
        v23 = (char *)a2 - v14 - (char *)v13;
        do
        {
          *((_QWORD *)v22 - 2) = 0LL;
          *((_QWORD *)v22 - 1) = 0LL;
          *(_QWORD *)v22 = 0LL;
          *((_QWORD *)v22 - 2) = *(_QWORD *)&v22[v23 - 48];
          *((_QWORD *)v22 - 1) = *(_QWORD *)&v22[v23 - 40];
          *(_QWORD *)v22 = *(_QWORD *)&v22[v23 - 32];
          *(_QWORD *)&v22[v23 - 48] = 0LL;
          *(_QWORD *)&v22[v23 - 40] = 0LL;
          *(_QWORD *)&v22[v23 - 32] = 0LL;
          *((_WORD *)v22 + 4) = *(_WORD *)&v22[v23 - 24];
          v22 += 32;
        }
        while ( &v22[v23 - 48] != (char *)v17 );
      }
    }
  }
  catch ( ... )
  {
    std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Destroy(
      v16,
      v28,
      v26);
    std::_Deallocate<16,0>(v27, 32 * v29);
    throw;
  }
  std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Change_array(
    a1,
    v13,
    v25,
    v29);
  return (unsigned __int64)*a1 + v14;
}
