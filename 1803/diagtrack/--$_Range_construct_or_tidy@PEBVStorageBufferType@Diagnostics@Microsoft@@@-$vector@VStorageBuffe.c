/*
 * XREFs of ??$_Range_construct_or_tidy@PEBVStorageBufferType@Diagnostics@Microsoft@@@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEBVStorageBufferType@Diagnostics@Microsoft@@0Uforward_iterator_tag@1@@Z @ 0x18003C650
 * Callers:
 *     ??0?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAA@V?$initializer_list@VStorageBufferType@Diagnostics@Microsoft@@@1@AEBV?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@1@@Z @ 0x18003CAAC (--0-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferTy_ea_18003CAAC.c)
 * Callees:
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@AEAA_N_K@Z @ 0x1800499D0 (-_Buy@-$vector@EV-$allocator@E@std@@@std@@AEAA_N_K@Z.c)
 *     ??$_Uninitialized_copy_al_unchecked@PEAVStorageBufferType@Diagnostics@Microsoft@@PEAV123@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@YAPEAVStorageBufferType@Diagnostics@Microsoft@@PEAV123@00AEAV?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x180180C48 (--$_Uninitialized_copy_al_unchecked@PEAVStorageBufferType@Diagnostics@Microsoft@@PEAV123@V-$allo.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::StorageBufferType>::_Range_construct_or_tidy<Microsoft::Diagnostics::StorageBufferType const *>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  result = std::vector<unsigned char>::_Buy(a1, a3 - a2);
  if ( (_BYTE)result )
  {
    try
    {
      result = std::_Uninitialized_copy_al_unchecked<Microsoft::Diagnostics::StorageBufferType *,Microsoft::Diagnostics::StorageBufferType *,std::allocator<Microsoft::Diagnostics::StorageBufferType>>(
                 a2,
                 a3,
                 *a1);
      a1[1] = result;
    }
    catch ( ... )
    {
      std::vector<unsigned char>::_Tidy(a1);
      throw;
    }
  }
  return result;
}
