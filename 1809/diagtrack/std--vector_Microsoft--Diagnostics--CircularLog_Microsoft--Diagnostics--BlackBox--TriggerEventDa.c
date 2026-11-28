/*
 * XREFs of std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TriggerEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TriggerEventData_::LogEntry___::_Resize__lambda_76a746b13128a97428e849ab04795c68___ @ 0x1800C2070
 * Callers:
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C29E4 (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@_K1@Z @ 0x1800C2F30 (-_Change_array@-$vector@ULogEntry@-$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft.c)
 */

__int64 __fastcall std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TriggerEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TriggerEventData_::LogEntry___::_Resize__lambda_76a746b13128a97428e849ab04795c68___(
        _QWORD *a1)
{
  char *v2; // r14
  char *v3; // r9
  unsigned __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 result; // rax
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rsi
  size_t v10; // rcx
  char *v11; // rax
  __int64 v12; // r8
  char *v13; // r12
  unsigned __int64 v14; // rbx
  char *v15; // r14
  char *v16; // rdx
  char *v17; // rax
  signed __int64 v18; // rcx
  unsigned __int64 v19; // rbx
  _BYTE *v20; // rsi

  v2 = (char *)a1[1];
  v3 = (char *)*a1;
  v4 = (__int64)&v2[-*a1] / 48;
  v5 = a1[2] - *a1;
  result = (unsigned __int64)((unsigned __int128)(v5 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
  v7 = v5 / 48;
  if ( (unsigned __int64)(v5 / 48) >= 4 )
  {
    if ( v4 >= 4 )
    {
      if ( v4 != 4 )
      {
        result = (__int64)(v3 + 192);
        a1[1] = v3 + 192;
      }
    }
    else
    {
      v19 = 4 - v4;
      if ( 4 != v4 )
      {
        v20 = v2 + 13;
        do
        {
          result = (__int64)memset_0(v2, 0, 0x30uLL);
          *(v20 - 1) = 0;
          *v20 = 0;
          v20[1] = 0;
          v20[2] = 0;
          v2 += 48;
          v20 += 48;
          --v19;
        }
        while ( v19 );
      }
      a1[1] = v2;
    }
  }
  else
  {
    v8 = v7 >> 1;
    if ( v7 <= 0x555555555555555LL - (v7 >> 1) )
    {
      v9 = v8 + v7;
      if ( v8 + v7 < 4 )
        v9 = 4LL;
    }
    else
    {
      v9 = 4LL;
    }
    v10 = 48 * v9;
    if ( v9 > 0x555555555555555LL )
      v10 = -1LL;
    v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
    v13 = v11;
    v14 = 4 - v4;
    if ( 4 != v4 )
    {
      v15 = &v11[48 * v4 + 13];
      do
      {
        memset_0(v15 - 13, 0, 0x30uLL);
        *(_DWORD *)(v15 - 1) = 0;
        v15 += 48;
        --v14;
      }
      while ( v14 );
    }
    v16 = (char *)a1[1];
    v17 = (char *)*a1;
    if ( (char *)*a1 != v16 )
    {
      v18 = v13 - v17;
      do
      {
        *(_OWORD *)&v17[v18] = *(_OWORD *)v17;
        *(_OWORD *)&v17[v18 + 16] = *((_OWORD *)v17 + 1);
        *(_OWORD *)&v17[v18 + 32] = *((_OWORD *)v17 + 2);
        v17 += 48;
      }
      while ( v17 != v16 );
    }
    return std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry>>::_Change_array(
             a1,
             v13,
             v12,
             v9,
             -2LL);
  }
  return result;
}
