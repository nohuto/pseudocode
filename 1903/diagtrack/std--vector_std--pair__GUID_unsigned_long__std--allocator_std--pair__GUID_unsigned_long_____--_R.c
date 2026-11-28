/*
 * XREFs of std::vector_std::pair__GUID_unsigned_long__std::allocator_std::pair__GUID_unsigned_long_____::_Resize__lambda_f5ddea17fac13b662cde7f4925688c24___ @ 0x1801B3284
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1801B3708 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAXQEAU?$pair@U_GUID@@K@2@_K1@Z @ 0x1801BBE5C (-_Change_array@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pair@U_GUID@@K@std@@@2@@std@@AEAA.c)
 */

unsigned __int64 __fastcall std::vector_std::pair__GUID_unsigned_long__std::allocator_std::pair__GUID_unsigned_long_____::_Resize__lambda_f5ddea17fac13b662cde7f4925688c24___(
        __int64 *a1)
{
  __int64 v2; // r9
  __int64 v3; // r10
  unsigned __int64 v4; // rsi
  __int64 v5; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  size_t v10; // rcx
  _QWORD *v11; // r8
  char *v12; // rdx
  unsigned __int64 v13; // rbx
  __int64 v14; // r9
  __int64 v15; // rcx
  char *v16; // rdx
  unsigned __int64 v17; // rbx

  v2 = a1[1];
  v3 = *a1;
  v4 = (v2 - *a1) / 20;
  v5 = a1[2] - *a1;
  result = (unsigned __int64)((unsigned __int128)(v5 * (__int128)0x6666666666666667LL) >> 64) >> 63;
  v7 = v5 / 20;
  if ( (unsigned __int64)(v5 / 20) >= 0xA )
  {
    if ( v4 >= 0xA )
    {
      if ( v4 != 10 )
      {
        result = v3 + 200;
        a1[1] = v3 + 200;
      }
    }
    else
    {
      v17 = 10 - v4;
      if ( 10 != v4 )
      {
        do
        {
          result = 0LL;
          *(_QWORD *)v2 = 0LL;
          *(_QWORD *)(v2 + 8) = 0LL;
          *(_DWORD *)(v2 + 16) = 0;
          v2 += 20LL;
          --v17;
        }
        while ( v17 );
      }
      a1[1] = v2;
    }
  }
  else
  {
    v8 = v7 >> 1;
    if ( v7 <= 0xCCCCCCCCCCCCCCCLL - (v7 >> 1) )
    {
      v9 = v8 + v7;
      if ( v8 + v7 < 0xA )
        v9 = 10LL;
    }
    else
    {
      v9 = 10LL;
    }
    v10 = 20 * v9;
    if ( v9 > 0xCCCCCCCCCCCCCCCLL )
      v10 = -1LL;
    v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
    v12 = (char *)v11 + 20 * v4;
    v13 = 10 - v4;
    if ( 10 != v4 )
    {
      do
      {
        *(_QWORD *)v12 = 0LL;
        *((_QWORD *)v12 + 1) = 0LL;
        *((_DWORD *)v12 + 4) = 0;
        v12 += 20;
        --v13;
      }
      while ( v13 );
    }
    v14 = a1[1];
    v15 = *a1;
    if ( *a1 != v14 )
    {
      v16 = (char *)v11 - v15;
      do
      {
        *(_OWORD *)&v16[v15] = *(_OWORD *)v15;
        *(_DWORD *)&v16[v15 + 16] = *(_DWORD *)(v15 + 16);
        v15 += 20LL;
      }
      while ( v15 != v14 );
    }
    return std::vector<std::pair<_GUID,unsigned long>>::_Change_array(a1, v11, v11, v9, -2LL);
  }
  return result;
}
