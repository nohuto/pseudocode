/*
 * XREFs of std::vector_Microsoft::Diagnostics::Utils::LoggerEventTraceProperties_std::allocator_Microsoft::Diagnostics::Utils::LoggerEventTraceProperties___::_Resize__lambda_49da04c3b91be5cbff70bf9a5390babf___ @ 0x1800C6D44
 * Callers:
 *     ?GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800C83F0 (-GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$vector@ULoggerEventTracePropert.c)
 * Callees:
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@_K1@Z @ 0x1800C98F0 (-_Change_array@-$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V-$allocator@UL.c)
 */

__int64 __fastcall std::vector_Microsoft::Diagnostics::Utils::LoggerEventTraceProperties_std::allocator_Microsoft::Diagnostics::Utils::LoggerEventTraceProperties___::_Resize__lambda_49da04c3b91be5cbff70bf9a5390babf___(
        const void **a1,
        unsigned __int64 a2)
{
  char *v4; // rbx
  unsigned __int64 v5; // rsi
  signed __int64 v6; // rcx
  __int64 result; // rax
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r14
  size_t v11; // rcx
  _QWORD *v12; // rax
  unsigned __int64 v13; // r13
  _DWORD *v14; // r12
  char *v15; // r13
  char *v16; // rbx
  signed __int64 v17; // r12
  unsigned __int64 i; // rdi
  _QWORD *v19; // [rsp+70h] [rbp+18h]

  v4 = (char *)a1[1];
  v5 = (v4 - (_BYTE *)*a1) / 4216;
  v6 = (_BYTE *)a1[2] - (_BYTE *)*a1;
  result = (unsigned __int64)((unsigned __int128)(v6 * (__int128)0x1F16D4C4401F16D5LL) >> 64) >> 63;
  v8 = v6 / 4216;
  if ( a2 <= v6 / 4216 )
  {
    if ( a2 <= v5 )
    {
      if ( a2 != v5 )
      {
        result = (__int64)*a1 + 4216 * a2;
        a1[1] = (const void *)result;
      }
    }
    else
    {
      for ( i = a2 - v5; i; --i )
      {
        result = (__int64)memset_0(v4, 0, 0x1078uLL);
        *(_DWORD *)v4 = 4216;
        *((_DWORD *)v4 + 11) = 0x20000;
        *((_DWORD *)v4 + 29) = 120;
        *((_DWORD *)v4 + 28) = 2168;
        v4 += 4216;
      }
      a1[1] = v4;
    }
  }
  else
  {
    if ( a2 > 0xF8B6A62200F8BLL )
      std::_Xlength_error("vector<T> too long");
    v9 = v8 >> 1;
    if ( v8 <= 0xF8B6A62200F8BLL - (v8 >> 1) )
    {
      v10 = v9 + v8;
      if ( v9 + v8 < a2 )
        v10 = a2;
    }
    else
    {
      v10 = a2;
    }
    v11 = 4216 * v10;
    if ( v10 > 0xF8B6A62200F8BLL )
      v11 = -1LL;
    v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(v11);
    v19 = v12;
    try
    {
      v13 = a2 - v5;
      if ( a2 != v5 )
      {
        v14 = (_DWORD *)&v12[527 * v5 + 14] + 1;
        do
        {
          memset_0(v14 - 29, 0, 0x1078uLL);
          *(v14 - 29) = 4216;
          *(v14 - 18) = 0x20000;
          *v14 = 120;
          *(v14 - 1) = 2168;
          v14 += 1054;
          --v13;
        }
        while ( v13 );
        v12 = v19;
      }
      v15 = (char *)a1[1];
      v16 = (char *)*a1;
      if ( *a1 != v15 )
      {
        v17 = (char *)v12 - v16;
        do
        {
          memcpy_0(&v16[v17], v16, 0x1078uLL);
          v16 += 4216;
        }
        while ( v16 != v15 );
      }
      result = std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Change_array(
                 a1,
                 v19,
                 a2,
                 v10,
                 -2LL);
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)(4216 * v10));
      throw;
    }
  }
  return result;
}
