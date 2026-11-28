/*
 * XREFs of ??0?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800BAAA0
 * Callers:
 *     ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@VHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@_NAEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@@Z @ 0x1800BAB44 (--0HttpRequest@Diagnostics@Microsoft@@AEAA@V-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@.c)
 * Callees:
 *     ?_Buy_raw@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1800E7A70 (-_Buy_raw@-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferType@Dia.c)
 *     memmove_0 @ 0x1802A6123 (memmove_0.c)
 */

__int64 *__fastcall std::vector<enum gsl::byte>::vector<enum gsl::byte>(__int64 *a1, __int64 a2)
{
  __int64 v4; // rdx
  size_t v5; // rbx
  __int64 v6; // rdi

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = *(_QWORD *)(a2 + 8);
  if ( *(_QWORD *)a2 != v4 )
  {
    std::vector<Microsoft::Diagnostics::StorageBufferType>::_Buy_raw(a1, v4 - *(_QWORD *)a2);
    v5 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
    v6 = *a1;
    memmove_0((void *)*a1, *(const void **)a2, v5);
    a1[1] = v5 + v6;
  }
  return a1;
}
