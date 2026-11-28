/*
 * XREFs of ??$_Range_construct_or_tidy@PEBVStorageBufferType@Diagnostics@Microsoft@@@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEBVStorageBufferType@Diagnostics@Microsoft@@0Uforward_iterator_tag@1@@Z @ 0x180084D80
 * Callers:
 *     ??0?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAA@V?$initializer_list@VStorageBufferType@Diagnostics@Microsoft@@@1@AEBV?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@1@@Z @ 0x180085E78 (--0-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferTy_ea_180085E78.c)
 * Callees:
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@AEAA_N_K@Z @ 0x18004F994 (-_Buy@-$vector@EV-$allocator@E@std@@@std@@AEAA_N_K@Z.c)
 */

char __fastcall std::vector<Microsoft::Diagnostics::StorageBufferType>::_Range_construct_or_tidy<Microsoft::Diagnostics::StorageBufferType const *>(
        char **a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v6; // rbx
  char result; // al
  __int64 v8; // r9
  char *v9; // rcx

  v6 = a3 - a2;
  result = std::vector<unsigned char>::_Buy(a1, a3 - a2);
  v8 = 0LL;
  if ( result )
  {
    v9 = *a1;
    if ( a2 > a3 )
      v6 = 0LL;
    if ( v6 )
    {
      do
      {
        result = *(_BYTE *)(v8 + a2);
        *v9++ = result;
        ++v8;
      }
      while ( v8 != v6 );
    }
    a1[1] = v9;
  }
  return result;
}
