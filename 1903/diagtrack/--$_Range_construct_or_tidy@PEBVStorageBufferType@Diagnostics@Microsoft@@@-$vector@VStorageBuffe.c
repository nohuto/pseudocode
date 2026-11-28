/*
 * XREFs of ??$_Range_construct_or_tidy@PEBVStorageBufferType@Diagnostics@Microsoft@@@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEBVStorageBufferType@Diagnostics@Microsoft@@0Uforward_iterator_tag@1@@Z @ 0x18006EE8C
 * Callers:
 *     ??0?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAA@V?$initializer_list@VStorageBufferType@Diagnostics@Microsoft@@@1@AEBV?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@1@@Z @ 0x18007001C (--0-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferType@Diagnostic.c)
 * Callees:
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@AEAA_N_K@Z @ 0x180054494 (-_Buy@-$vector@EV-$allocator@E@std@@@std@@AEAA_N_K@Z.c)
 */

char __fastcall std::vector<Microsoft::Diagnostics::StorageBufferType>::_Range_construct_or_tidy<Microsoft::Diagnostics::StorageBufferType const *>(
        _QWORD *a1,
        _BYTE *a2,
        unsigned __int64 a3)
{
  _BYTE *v6; // rbx
  char result; // al
  _BYTE *v8; // rcx
  _BYTE *v9; // rdx

  v6 = (_BYTE *)(a3 - (_QWORD)a2);
  result = std::vector<unsigned char>::_Buy(a1, a3 - (_QWORD)a2);
  if ( result )
  {
    v8 = (_BYTE *)*a1;
    v9 = a2;
    if ( (unsigned __int64)a2 > a3 )
      v6 = 0LL;
    if ( v6 )
    {
      do
      {
        *v8++ = *v9;
        result = (_BYTE)++v9 - (_BYTE)a2;
      }
      while ( (_BYTE *)(v9 - a2) != v6 );
    }
    a1[1] = v8;
  }
  return result;
}
