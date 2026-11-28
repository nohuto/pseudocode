/*
 * XREFs of std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TraceEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TraceEventData_::LogEntry___::_Resize__lambda_80e66c990583127305fcd9cca3ee2952___ @ 0x1800C89A8
 * Callers:
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C912C (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A56C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@_K1@Z @ 0x1800C95EC (-_Change_array@-$vector@ULogEntry@-$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@.c)
 */

__int64 __fastcall std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TraceEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TraceEventData_::LogEntry___::_Resize__lambda_80e66c990583127305fcd9cca3ee2952___(
        __int64 *a1)
{
  char *v2; // rdi
  __int64 v3; // r9
  unsigned __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 result; // rax
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  size_t v10; // rcx
  __int64 v11; // r8
  _QWORD *v12; // r15
  unsigned __int64 v13; // rbx
  _QWORD *v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rax
  char *v17; // rcx
  unsigned __int64 v18; // rbx

  v2 = (char *)a1[1];
  v3 = *a1;
  v4 = (__int64)&v2[-*a1] / 40;
  v5 = a1[2] - *a1;
  result = (unsigned __int64)((unsigned __int128)(v5 * (__int128)0x6666666666666667LL) >> 64) >> 63;
  v7 = v5 / 40;
  if ( (unsigned __int64)(v5 / 40) >= 6 )
  {
    if ( v4 >= 6 )
    {
      if ( v4 != 6 )
      {
        result = v3 + 240;
        a1[1] = v3 + 240;
      }
    }
    else
    {
      v18 = 6 - v4;
      if ( 6 != v4 )
      {
        do
        {
          result = (__int64)memset_0(v2, 0, 0x28uLL);
          v2 += 40;
          --v18;
        }
        while ( v18 );
      }
      a1[1] = (__int64)v2;
    }
  }
  else
  {
    v8 = v7 >> 1;
    if ( v7 <= 0x666666666666666LL - (v7 >> 1) )
    {
      v9 = v8 + v7;
      if ( v8 + v7 < 6 )
        v9 = 6LL;
    }
    else
    {
      v9 = 6LL;
    }
    v10 = 40 * v9;
    if ( v9 > 0x666666666666666LL )
      v10 = -1LL;
    v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
    v13 = 6 - v4;
    if ( 6 != v4 )
    {
      v14 = &v12[4 * v4 + 2 + v4];
      do
      {
        memset_0(v14 - 2, 0, 0x28uLL);
        v14 += 5;
        --v13;
      }
      while ( v13 );
    }
    v15 = a1[1];
    v16 = *a1;
    if ( *a1 != v15 )
    {
      v17 = (char *)v12 - v16;
      do
      {
        *(_OWORD *)&v17[v16] = *(_OWORD *)v16;
        *(_OWORD *)&v17[v16 + 16] = *(_OWORD *)(v16 + 16);
        *(_QWORD *)&v17[v16 + 32] = *(_QWORD *)(v16 + 32);
        v16 += 40LL;
      }
      while ( v16 != v15 );
    }
    return std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry>>::_Change_array(
             a1,
             v12,
             v11,
             v9,
             -2LL);
  }
  return result;
}
