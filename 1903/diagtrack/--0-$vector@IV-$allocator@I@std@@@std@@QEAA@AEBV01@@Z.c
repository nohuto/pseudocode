/*
 * XREFs of ??0?$vector@IV?$allocator@I@std@@@std@@QEAA@AEBV01@@Z @ 0x18017CE58
 * Callers:
 *     ??0?$_Bt_state_t@PEB_W@std@@QEAA@AEBV01@@Z @ 0x18017CBA8 (--0-$_Bt_state_t@PEB_W@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ??$_Ucopy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z @ 0x180046690 (--$_Ucopy@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z.c)
 *     ?_Buy@?$vector@KV?$allocator@K@std@@@std@@AEAA_N_K@Z @ 0x18015F348 (-_Buy@-$vector@KV-$allocator@K@std@@@std@@AEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned int>::vector<unsigned int>(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( std::vector<unsigned long>::_Buy((_QWORD *)a1, (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 2) )
    *(_QWORD *)(a1 + 8) = std::vector<unsigned char>::_Ucopy<unsigned char const *>(
                            v4,
                            *(void **)a2,
                            *(_QWORD *)(a2 + 8),
                            *(void **)a1);
  return a1;
}
