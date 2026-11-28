/*
 * XREFs of ??$_Emplace_reallocate@AEB_W@?$vector@_WV?$allocator@_W@std@@@std@@QEAAPEA_WQEA_WAEB_W@Z @ 0x18027F104
 * Callers:
 *     ?AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@_WV?$allocator@_W@std@@@std@@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@6@1@Z @ 0x18027F26C (-AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@_WV-$allocator@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Ucopy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z @ 0x180046690 (--$_Ucopy@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z.c)
 *     ?_Umove_if_noexcept1@?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAPEBVETWForwarder@Diagnostics@Microsoft@@00U?$integral_constant@_N$00@2@@Z @ 0x1800466EC (-_Umove_if_noexcept1@-$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V-$allocator@PEBVETWForwar.c)
 *     ?_Calculate_growth@?$vector@_WV?$allocator@_W@std@@@std@@AEBA_K_K@Z @ 0x1800A8D34 (-_Calculate_growth@-$vector@_WV-$allocator@_W@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXQEA_W_K1@Z @ 0x1800A8EC4 (-_Change_array@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXQEA_W_K1@Z.c)
 */

__int64 __fastcall std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>(
        void **a1,
        _BYTE *a2,
        unsigned __int16 *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r13
  unsigned __int64 v9; // r15
  size_t v10; // rcx
  unsigned __int64 v11; // r9
  _QWORD *v12; // rax
  __int64 v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // r8
  void *v16; // rdx
  __int64 v17; // rcx
  char v19; // [rsp+20h] [rbp-48h]
  void *v20; // [rsp+78h] [rbp+10h]

  v6 = (a2 - (_BYTE *)*a1) >> 1;
  v7 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 1;
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = std::vector<wchar_t>::_Calculate_growth(a1, v7 + 1);
  v10 = 2 * v9;
  if ( v9 > v11 )
    v10 = -1LL;
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
  v13 = (__int64)v12;
  v20 = v12;
  try
  {
    v14 = *a3;
    *((_WORD *)v12 + v6) = v14;
    v15 = (__int64)a1[1];
    v16 = *a1;
    if ( a2 == (_BYTE *)v15 )
    {
      v19 = 0;
      std::vector<Microsoft::Diagnostics::ETWForwarder const *>::_Umove_if_noexcept1((__int64)a1, v16, v15, v12, v19);
    }
    else
    {
      std::vector<unsigned char>::_Ucopy<unsigned char const *>(v14, v16, (__int64)a2, v12);
      std::vector<unsigned char>::_Ucopy<unsigned char const *>(v17, a2, (__int64)a1[1], (void *)(v13 + 2 * (v6 + 1)));
    }
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v20, 2 * v9);
    throw;
  }
  std::vector<wchar_t>::_Change_array((__int64)a1, v13, v8, v9);
  return (__int64)*a1 + 2 * v6;
}
