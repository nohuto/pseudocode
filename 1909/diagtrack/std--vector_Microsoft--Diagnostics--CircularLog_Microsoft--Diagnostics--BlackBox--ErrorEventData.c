/*
 * XREFs of std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry___::_Resize__lambda_ecee68952f90a9801519cfd28f88cd99___ @ 0x1800C8B64
 * Callers:
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C912C (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     memmove_0 @ 0x18002E187 (memmove_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A56C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Ptr_copy_cat@$$CB_K_K@std@@YA?AU_Really_trivial_ptr_iterator_tag@0@AEBQEB_KAEBQEA_K@Z @ 0x18004C1D0 (--$_Ptr_copy_cat@$$CB_K_K@std@@YA-AU_Really_trivial_ptr_iterator_tag@0@AEBQEB_KAEBQEA_K@Z.c)
 *     ?_Change_array@?$vector@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@_K1@Z @ 0x1800C956C (-_Change_array@-$vector@ULogEntry@-$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@.c)
 */

__int64 __fastcall std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry___::_Resize__lambda_ecee68952f90a9801519cfd28f88cd99___(
        const void **a1,
        __int64 a2,
        __int64 a3)
{
  char *v4; // rdi
  char *v5; // r9
  unsigned __int64 v6; // rsi
  signed __int64 v7; // rcx
  __int64 result; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  size_t v12; // rcx
  _QWORD *v13; // r15
  __int64 v14; // r8
  __int64 v15; // r8
  size_t v16; // rbx
  __int64 v17; // [rsp+70h] [rbp+18h] BYREF

  v17 = a3;
  v4 = (char *)a1[1];
  v5 = (char *)*a1;
  v6 = (v4 - (_BYTE *)*a1) / 40;
  v7 = (_BYTE *)a1[2] - (_BYTE *)*a1;
  result = (unsigned __int64)((unsigned __int128)(v7 * (__int128)0x6666666666666667LL) >> 64) >> 63;
  v9 = v7 / 40;
  if ( (unsigned __int64)(v7 / 40) >= 8 )
  {
    if ( v6 >= 8 )
    {
      if ( v6 != 8 )
      {
        result = (__int64)(v5 + 320);
        a1[1] = v5 + 320;
      }
    }
    else
    {
      v16 = 40 * (8 - v6);
      result = (__int64)memset_0(v4, 0, v16);
      a1[1] = &v4[v16];
    }
  }
  else
  {
    v10 = v9 >> 1;
    if ( v9 <= 0x666666666666666LL - (v9 >> 1) )
    {
      v11 = v10 + v9;
      if ( v10 + v9 < 8 )
        v11 = 8LL;
    }
    else
    {
      v11 = 8LL;
    }
    v12 = 40 * v11;
    if ( v11 > 0x666666666666666LL )
      v12 = -1LL;
    v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
    if ( 8 != v6 )
      memset_0(&v13[5 * v6], 0, 40 * (8 - v6));
    std::_Ptr_copy_cat<unsigned __int64 const,unsigned __int64>(&v17);
    memmove_0(v13, *a1, v14 - (_QWORD)*a1);
    return std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::LogEntry>>::_Change_array(
             a1,
             v13,
             v15,
             v11,
             -2LL);
  }
  return result;
}
