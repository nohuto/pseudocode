/*
 * XREFs of ??0?$vector@IV?$allocator@I@std@@@std@@QEAA@AEBV01@@Z @ 0x18017678C
 * Callers:
 *     ??0?$_Bt_state_t@PEB_W@std@@QEAA@AEBV01@@Z @ 0x180176504 (--0-$_Bt_state_t@PEB_W@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 *     ?_Buy@?$vector@KV?$allocator@K@std@@@std@@AEAA_N_K@Z @ 0x18015D9D8 (-_Buy@-$vector@KV-$allocator@K@std@@@std@@AEAA_N_K@Z.c)
 */

__int64 *__fastcall std::vector<unsigned int>::vector<unsigned int>(__int64 *a1, __int64 a2)
{
  __int64 v4; // rdi
  size_t v5; // rbx

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( std::vector<unsigned long>::_Buy(a1, (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 2) )
  {
    v4 = *a1;
    v5 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
    memmove_0((void *)*a1, *(const void **)a2, v5);
    a1[1] = v5 + v4;
  }
  return a1;
}
