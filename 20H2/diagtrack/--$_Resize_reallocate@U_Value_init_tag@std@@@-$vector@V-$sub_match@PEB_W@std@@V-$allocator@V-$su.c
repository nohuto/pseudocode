/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@V?$sub_match@PEB_W@std@@V?$allocator@V?$sub_match@PEB_W@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1802091E8
 * Callers:
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@V?$sub_match@PEB_W@std@@V?$allocator@V?$sub_match@PEB_W@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180209134 (--$_Resize@U_Value_init_tag@std@@@-$vector@V-$sub_match@PEB_W@std@@V-$allocator@V-$sub_match@PEB.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

char *__fastcall std::vector<std::sub_match<wchar_t const *>>::_Resize_reallocate<std::_Value_init_tag>(
        char **a1,
        unsigned __int64 a2)
{
  __int64 v4; // r14
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  __int64 v7; // r15
  size_t v8; // rcx
  char *v9; // rax
  char *v10; // rsi
  unsigned __int64 v11; // rcx
  char *v12; // rax
  char *v13; // rdx
  char *v14; // rax
  char *v15; // rcx
  char *result; // rax
  char *v17; // [rsp+50h] [rbp+8h]
  unsigned __int64 v18; // [rsp+60h] [rbp+18h]

  if ( a2 > 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("vector<T> too long");
  v4 = (a1[1] - *a1) / 24;
  v5 = (a1[2] - *a1) / 24;
  if ( v5 <= 0xAAAAAAAAAAAAAAALL - (v5 >> 1) )
  {
    v6 = (v5 >> 1) + v5;
    if ( v6 < a2 )
      v6 = a2;
  }
  else
  {
    v6 = a2;
  }
  v18 = v6;
  v7 = 24 * v6;
  v8 = 24 * v6;
  if ( v6 > 0xAAAAAAAAAAAAAAALL )
    v8 = -1LL;
  v9 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v8);
  v10 = v9;
  v17 = v9;
  try
  {
    v11 = a2 - v4;
    if ( a2 != v4 )
    {
      v12 = &v9[16 * v4 + 16 + 8 * v4];
      do
      {
        *((_QWORD *)v12 - 2) = 0LL;
        *((_QWORD *)v12 - 1) = 0LL;
        *v12 = 0;
        v12 += 24;
        --v11;
      }
      while ( v11 );
    }
    v13 = a1[1];
    v14 = *a1;
    v15 = v10;
    while ( v14 != v13 )
    {
      *(_OWORD *)v15 = *(_OWORD *)v14;
      *((_QWORD *)v15 + 2) = *((_QWORD *)v14 + 2);
      v15 += 24;
      v14 += 24;
    }
    if ( *a1 )
      std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)(24 * ((a1[2] - *a1) / 24)));
    *a1 = v10;
    a1[1] = &v10[24 * a2];
    result = &v10[v7];
    a1[2] = &v10[v7];
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v17, (const struct std::nothrow_t *)(24 * v18));
    throw;
  }
  return result;
}
