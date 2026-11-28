/*
 * XREFs of std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry___::_Resize__lambda_ecee68952f90a9801519cfd28f88cd99___ @ 0x1800C2418
 * Callers:
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C29E4 (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@_K1@Z @ 0x1800C2E30 (-_Change_array@-$vector@ULogEntry@-$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@.c)
 */

__int64 __fastcall std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry___::_Resize__lambda_ecee68952f90a9801519cfd28f88cd99___(
        const void **a1)
{
  char *v2; // rdi
  char *v3; // r9
  unsigned __int64 v4; // rsi
  signed __int64 v5; // rcx
  __int64 result; // rax
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  size_t v10; // rcx
  _QWORD *v11; // r15
  __int64 v12; // r8
  size_t v13; // rbx

  v2 = (char *)a1[1];
  v3 = (char *)*a1;
  v4 = (v2 - (_BYTE *)*a1) / 40;
  v5 = (_BYTE *)a1[2] - (_BYTE *)*a1;
  result = (unsigned __int64)((unsigned __int128)(v5 * (__int128)0x6666666666666667LL) >> 64) >> 63;
  v7 = v5 / 40;
  if ( (unsigned __int64)(v5 / 40) >= 8 )
  {
    if ( v4 >= 8 )
    {
      if ( v4 != 8 )
      {
        result = (__int64)(v3 + 320);
        a1[1] = v3 + 320;
      }
    }
    else
    {
      v13 = 40 * (8 - v4);
      result = (__int64)memset_0(v2, 0, v13);
      a1[1] = &v2[v13];
    }
  }
  else
  {
    v8 = v7 >> 1;
    if ( v7 <= 0x666666666666666LL - (v7 >> 1) )
    {
      v9 = v8 + v7;
      if ( v8 + v7 < 8 )
        v9 = 8LL;
    }
    else
    {
      v9 = 8LL;
    }
    v10 = 40 * v9;
    if ( v9 > 0x666666666666666LL )
      v10 = -1LL;
    v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
    if ( 8 != v4 )
      memset_0(&v11[5 * v4], 0, 40 * (8 - v4));
    memmove_0(v11, *a1, (_BYTE *)a1[1] - (_BYTE *)*a1);
    return std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::LogEntry>>::_Change_array(
             a1,
             v11,
             v12,
             v9,
             -2LL);
  }
  return result;
}
