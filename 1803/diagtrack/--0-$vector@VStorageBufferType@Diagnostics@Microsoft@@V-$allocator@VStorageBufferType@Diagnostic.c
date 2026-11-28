/*
 * XREFs of ??0?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18003CA2C
 * Callers:
 *     ??0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@5@_N@Z @ 0x18003CE94 (--0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@AEAA_N_K@Z @ 0x1800499D0 (-_Buy@-$vector@EV-$allocator@E@std@@@std@@AEAA_N_K@Z.c)
 *     ??$_Uninitialized_copy_al_unchecked@PEAVStorageBufferType@Diagnostics@Microsoft@@PEAV123@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@YAPEAVStorageBufferType@Diagnostics@Microsoft@@PEAV123@00AEAV?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x180180C48 (--$_Uninitialized_copy_al_unchecked@PEAVStorageBufferType@Diagnostics@Microsoft@@PEAV123@V-$allo.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::StorageBufferType>::vector<Microsoft::Diagnostics::StorageBufferType>(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( (unsigned __int8)std::vector<unsigned char>::_Buy(a1, a2[1] - *a2) )
  {
    try
    {
      a1[1] = std::_Uninitialized_copy_al_unchecked<Microsoft::Diagnostics::StorageBufferType *,Microsoft::Diagnostics::StorageBufferType *,std::allocator<Microsoft::Diagnostics::StorageBufferType>>(
                *a2,
                a2[1],
                *a1);
    }
    catch ( ... )
    {
      std::vector<unsigned char>::_Tidy(a1);
      throw;
    }
  }
  return a1;
}
