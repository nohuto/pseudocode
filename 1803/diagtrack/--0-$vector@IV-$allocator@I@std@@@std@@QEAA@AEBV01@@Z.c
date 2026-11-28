/*
 * XREFs of ??0?$vector@IV?$allocator@I@std@@@std@@QEAA@AEBV01@@Z @ 0x18012FA54
 * Callers:
 *     ??0?$_Bt_state_t@PEBG@std@@QEAA@AEBV01@@Z @ 0x18012F7C4 (--0-$_Bt_state_t@PEBG@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ?_Buy@?$vector@KV?$allocator@K@std@@@std@@AEAA_N_K@Z @ 0x180152290 (-_Buy@-$vector@KV-$allocator@K@std@@@std@@AEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned int>::vector<unsigned int>(__int64 a1, __int64 a2)
{
  char *v4; // rdi
  size_t v5; // rbx

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( (unsigned __int8)std::vector<unsigned long>::_Buy(a1, (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 2) )
  {
    try
    {
      v4 = *(char **)a1;
      v5 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
      memmove(*(void **)a1, *(const void **)a2, v5);
      *(_QWORD *)(a1 + 8) = &v4[v5];
    }
    catch ( ... )
    {
      std::vector<unsigned int>::_Tidy(a1);
      throw;
    }
  }
  return a1;
}
