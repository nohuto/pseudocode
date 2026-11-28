/*
 * XREFs of ??$_Uninitialized_copy_al_unchecked@PEAVStorageBufferType@Diagnostics@Microsoft@@PEAV123@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@YAPEAVStorageBufferType@Diagnostics@Microsoft@@PEAV123@00AEAV?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x180180C48
 * Callers:
 *     ??$_Range_construct_or_tidy@PEBVStorageBufferType@Diagnostics@Microsoft@@@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEBVStorageBufferType@Diagnostics@Microsoft@@0Uforward_iterator_tag@1@@Z @ 0x18003C650 (--$_Range_construct_or_tidy@PEBVStorageBufferType@Diagnostics@Microsoft@@@-$vector@VStorageBuffe.c)
 *     ??0?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18003CA2C (--0-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferType@Diagnostic.c)
 *     ??$emplace_back@W4_enumerated@StorageBufferType@Diagnostics@Microsoft@@@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAVStorageBufferType@Diagnostics@Microsoft@@$$QEAW4_enumerated@234@@Z @ 0x180180CA0 (--$emplace_back@W4_enumerated@StorageBufferType@Diagnostics@Microsoft@@@-$vector@VStorageBufferT.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall std::_Uninitialized_copy_al_unchecked<Microsoft::Diagnostics::StorageBufferType *,Microsoft::Diagnostics::StorageBufferType *,std::allocator<Microsoft::Diagnostics::StorageBufferType>>(
        unsigned __int64 a1,
        unsigned __int64 a2,
        _BYTE *a3)
{
  __int64 v3; // r9
  unsigned __int64 v4; // r10
  unsigned __int64 v5; // rcx

  try
  {
    v3 = 0LL;
    v4 = a2 - a1;
    if ( a1 > a2 )
      v4 = 0LL;
    if ( v4 )
    {
      v5 = a1 - (_QWORD)a3;
      do
      {
        *a3 = a3[v5];
        ++a3;
        ++v3;
      }
      while ( v3 != v4 );
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
