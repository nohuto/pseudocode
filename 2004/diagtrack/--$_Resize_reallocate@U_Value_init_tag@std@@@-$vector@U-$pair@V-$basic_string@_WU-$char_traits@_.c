/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800D1678
 * Callers:
 *     ?resize@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAAX_K@Z @ 0x1800D15C8 (-resize@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Destroy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUXboxUser@Diagnostics@Microsoft@@0@Z @ 0x18005E0B4 (-_Destroy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft.c)
 *     ??$_Destroy_range@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKey@Diagnostics@Microsoft@@0AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x18006156C (--$_Destroy_range@V-$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKe.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

char *__fastcall std::vector<std::pair<std::wstring,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v4; // rdi
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  __int64 v7; // r15
  size_t v8; // rcx
  char *v9; // r14
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  char *result; // rax
  unsigned __int64 v17; // [rsp+60h] [rbp+8h]
  __int64 v18; // [rsp+70h] [rbp+18h]

  if ( a2 > 0x666666666666666LL )
    std::_Xlength_error("vector<T> too long");
  v4 = (a1[1] - *a1) / 40;
  v5 = (a1[2] - *a1) / 40;
  if ( v5 > 0x666666666666666LL - (v5 >> 1) )
  {
    v6 = a2;
  }
  else
  {
    v6 = (v5 >> 1) + v5;
    if ( v6 < a2 )
      v6 = a2;
  }
  v17 = v6;
  v7 = 40 * v6;
  v8 = 40 * v6;
  if ( v6 > 0x666666666666666LL )
    v8 = -1LL;
  v9 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v8);
  v10 = (__int64)&v9[40 * v4];
  v11 = a2 - v4;
  v18 = v10;
  if ( a2 != v4 )
  {
    do
    {
      *(_QWORD *)(v10 + 16) = 0LL;
      *(_QWORD *)(v10 + 24) = 7LL;
      *(_WORD *)v10 = 0;
      *(_DWORD *)(v10 + 32) = 0;
      v10 += 40LL;
      v18 = v10;
      --v11;
    }
    while ( v11 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>>(v10, v10);
  v12 = a1[1];
  v13 = *a1;
  v14 = (__int64)v9;
  while ( v13 != v12 )
  {
    try
    {
      *(_QWORD *)(v14 + 16) = 0LL;
      *(_QWORD *)(v14 + 24) = 0LL;
      *(_OWORD *)v14 = *(_OWORD *)v13;
      *(_OWORD *)(v14 + 16) = *(_OWORD *)(v13 + 16);
      *(_QWORD *)(v13 + 16) = 0LL;
      *(_QWORD *)(v13 + 24) = 7LL;
      *(_WORD *)v13 = 0;
      *(_DWORD *)(v14 + 32) = *(_DWORD *)(v13 + 32);
      v14 += 40LL;
      v13 += 40LL;
    }
    catch ( ... )
    {
      std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy(v14, (__int64)&v9[40 * v4], v18);
      std::_Deallocate<16,0>(v9, (const struct std::nothrow_t *)(40 * v17));
      throw;
    }
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>>(v14, v14);
  if ( *a1 )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy(v15, *a1, a1[1]);
    std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)(40 * ((a1[2] - *a1) / 40)));
  }
  *a1 = (__int64)v9;
  a1[1] = (__int64)&v9[40 * a2];
  result = &v9[v7];
  a1[2] = (__int64)&v9[v7];
  return result;
}
