/*
 * XREFs of ??$_Emplace_reallocate@AEAE@?$vector@KV?$allocator@K@std@@@std@@QEAAPEAKQEAKAEAE@Z @ 0x180253A1C
 * Callers:
 *     ??0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@0_K2_NJ$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@42AEBVIAsimovEvent@23@J@Z @ 0x180128998 (--0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800574E8 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?allocate@?$allocator@K@std@@QEAAPEAK_K@Z @ 0x18011DEC8 (-allocate@-$allocator@K@std@@QEAAPEAK_K@Z.c)
 *     ?_Calculate_growth@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z @ 0x1801CFE44 (-_Calculate_growth@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXQEAW4_TDH_IN_TYPE@@_K1@Z @ 0x1801CFE7C (-_Change_array@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXQEAW4_TDH_.c)
 *     memmove_0 @ 0x1802A89B3 (memmove_0.c)
 */

__int64 __fastcall std::vector<unsigned long>::_Emplace_reallocate<unsigned char &>(
        const void **a1,
        _BYTE *a2,
        unsigned __int8 *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r12
  unsigned __int64 v9; // r15
  __int64 v10; // rcx
  _QWORD *v11; // rsi
  _BYTE *v12; // r8
  _BYTE *v13; // rdx
  char *v14; // rcx
  size_t v15; // r8

  v6 = (a2 - (_BYTE *)*a1) >> 2;
  v7 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
  if ( v7 == 0x3FFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v7 + 1;
  v9 = std::vector<enum _TDH_IN_TYPE>::_Calculate_growth(a1, v7 + 1);
  v11 = std::allocator<unsigned long>::allocate(v10, v9);
  *((_DWORD *)v11 + v6) = *a3;
  v12 = a1[1];
  v13 = *a1;
  v14 = (char *)v11;
  if ( a2 == v12 )
  {
    v15 = v12 - v13;
  }
  else
  {
    memmove_0(v11, v13, a2 - (_BYTE *)*a1);
    v14 = (char *)v11 + 4 * v6 + 4;
    v15 = (_BYTE *)a1[1] - a2;
    v13 = a2;
  }
  memmove_0(v14, v13, v15);
  std::vector<enum _TDH_IN_TYPE>::_Change_array((__int64)a1, (__int64)v11, v8, v9);
  return (__int64)*a1 + 4 * v6;
}
