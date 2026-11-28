/*
 * XREFs of ??$_Emplace_reallocate@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@QEAAPEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@1@QEAU21@AEAVPropertySelector@Diagnostics@Microsoft@@$$QEAUSelectFieldDirective@45@@Z @ 0x1801589D8
 * Callers:
 *     ??$emplace_back@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@QEAAAEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@1@AEAVPropertySelector@Diagnostics@Microsoft@@$$QEAUSelectFieldDirective@45@@Z @ 0x180159FAC (--$emplace_back@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@-$vector@U.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEBA_K_K@Z @ 0x180044FD4 (-_Calculate_growth@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirecti.c)
 *     ??0?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18015A154 (--0-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Microsoft@.c)
 *     ?_Change_array@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEAAXQEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@2@_K1@Z @ 0x18015DA98 (-_Change_array@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@2.c)
 */

unsigned __int64 __fastcall std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Emplace_reallocate<Microsoft::Diagnostics::PropertySelector &,Microsoft::Diagnostics::SelectFieldDirective>(
        __int64 *a1,
        char **a2,
        __int64 a3,
        _WORD *a4)
{
  __int64 v8; // r14
  __int64 v9; // rax
  size_t v10; // rcx
  unsigned __int64 v11; // r9
  char **v12; // rax
  char **v13; // rdi
  unsigned __int64 v14; // r14
  char *v15; // r15
  __int64 v16; // r9
  __int64 v17; // rcx
  char **v18; // r8
  char **v19; // r8
  unsigned __int64 v20; // rbx
  __int64 v22; // [rsp+20h] [rbp-58h]
  char **v23; // [rsp+28h] [rbp-50h]
  char **v24; // [rsp+30h] [rbp-48h]
  char **v25; // [rsp+80h] [rbp+8h]
  unsigned __int64 v26; // [rsp+88h] [rbp+10h]

  v8 = (__int64)a2 - *a1;
  v9 = (a1[1] - *a1) >> 5;
  if ( v9 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v22 = v9 + 1;
  v26 = std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Calculate_growth(
          a1,
          v9 + 1);
  v10 = 32 * v26;
  if ( v26 > v11 )
    v10 = -1LL;
  v12 = (char **)std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
  v13 = v12;
  v24 = v12;
  v14 = v8 & 0xFFFFFFFFFFFFFFE0uLL;
  v15 = (char *)v12 + v14;
  v23 = (char **)((char *)v12 + v14 + 32);
  try
  {
    std::vector<Microsoft::Diagnostics::PropertyKey>::vector<Microsoft::Diagnostics::PropertyKey>((char *)v12 + v14, a3);
    *((_WORD *)v15 + 12) = *a4;
    v25 = (char **)v15;
    v16 = a1[1];
    v17 = *a1;
    if ( a2 == (char **)v16 )
    {
      if ( v17 != v16 )
      {
        v18 = v13 + 2;
        v17 -= (__int64)v13;
        do
        {
          *(v18 - 2) = 0LL;
          *(v18 - 1) = 0LL;
          *v18 = 0LL;
          *(v18 - 2) = *(char **)((char *)v18 + v17 - 16);
          *(v18 - 1) = *(char **)((char *)v18 + v17 - 8);
          *v18 = *(char **)((char *)v18 + v17);
          *(char **)((char *)v18 + v17 - 16) = 0LL;
          *(char **)((char *)v18 + v17 - 8) = 0LL;
          *(char **)((char *)v18 + v17) = 0LL;
          *((_WORD *)v18 + 4) = *(_WORD *)((char *)v18 + v17 + 8);
          v18 += 4;
        }
        while ( (char **)((char *)v18 + v17 - 16) != (char **)v16 );
      }
    }
    else
    {
      if ( (char **)v17 != a2 )
      {
        v19 = v13 + 2;
        v17 -= (__int64)v13;
        do
        {
          *(v19 - 2) = 0LL;
          *(v19 - 1) = 0LL;
          *v19 = 0LL;
          *(v19 - 2) = *(char **)((char *)v19 + v17 - 16);
          *(v19 - 1) = *(char **)((char *)v19 + v17 - 8);
          *v19 = *(char **)((char *)v19 + v17);
          *(char **)((char *)v19 + v17 - 16) = 0LL;
          *(char **)((char *)v19 + v17 - 8) = 0LL;
          *(char **)((char *)v19 + v17) = 0LL;
          *((_WORD *)v19 + 4) = *(_WORD *)((char *)v19 + v17 + 8);
          v19 += 4;
        }
        while ( (char **)((char *)v19 + v17 - 16) != a2 );
        v16 = a1[1];
      }
      v25 = v13;
      if ( a2 != (char **)v16 )
      {
        v17 = (__int64)(v15 + 48);
        v20 = (char *)a2 - v14 - (char *)v13;
        do
        {
          *(_QWORD *)(v17 - 16) = 0LL;
          *(_QWORD *)(v17 - 8) = 0LL;
          *(_QWORD *)v17 = 0LL;
          *(_QWORD *)(v17 - 16) = *(_QWORD *)(v20 + v17 - 48);
          *(_QWORD *)(v17 - 8) = *(_QWORD *)(v20 + v17 - 40);
          *(_QWORD *)v17 = *(_QWORD *)(v20 + v17 - 32);
          *(_QWORD *)(v20 + v17 - 48) = 0LL;
          *(_QWORD *)(v20 + v17 - 40) = 0LL;
          *(_QWORD *)(v20 + v17 - 32) = 0LL;
          *(_WORD *)(v17 + 8) = *(_WORD *)(v20 + v17 - 24);
          v17 += 32LL;
        }
        while ( v17 + v20 - 48 != v16 );
      }
    }
  }
  catch ( ... )
  {
    std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Destroy(
      v17,
      v25,
      v23);
    std::_Deallocate<16,0>(v24, (const struct std::nothrow_t *)(32 * v26));
    throw;
  }
  std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Change_array(
    a1,
    v13,
    v22,
    v26);
  return v14 + *a1;
}
