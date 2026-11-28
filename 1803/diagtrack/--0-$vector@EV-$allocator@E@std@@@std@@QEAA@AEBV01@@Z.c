/*
 * XREFs of ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@AEBV01@@Z @ 0x1800CD050
 * Callers:
 *     ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@VHttpMethod@12@1AEBV?$vector@EV?$allocator@E@std@@@4@PEAUISequentialStream@@_NAEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@@Z @ 0x1800CD0F0 (--0HttpRequest@Diagnostics@Microsoft@@AEAA@V-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@.c)
 *     ??$_Uninitialized_copy_al_unchecked@PEAVProperty@NetSetup2@@PEAV12@V?$allocator@VProperty@NetSetup2@@@std@@@std@@YAPEAVProperty@NetSetup2@@PEAV12@00AEAV?$allocator@VProperty@NetSetup2@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1801C2050 (--$_Uninitialized_copy_al_unchecked@PEAVProperty@NetSetup2@@PEAV12@V-$allocator@VProperty@NetSet.c)
 * Callees:
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@AEAA_N_K@Z @ 0x1800499D0 (-_Buy@-$vector@EV-$allocator@E@std@@@std@@AEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned char>::vector<unsigned char>(__int64 a1, __int64 a2)
{
  char *v4; // rdi
  size_t v5; // rbx

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( std::vector<unsigned char>::_Buy((_QWORD *)a1, *(_QWORD *)(a2 + 8) - *(_QWORD *)a2) )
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
      std::vector<unsigned char>::_Tidy(a1);
      throw;
    }
  }
  return a1;
}
