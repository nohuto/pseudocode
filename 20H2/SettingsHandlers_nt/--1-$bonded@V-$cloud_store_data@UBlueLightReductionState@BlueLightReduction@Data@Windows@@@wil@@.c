/*
 * XREFs of ??1?$bonded@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x180056E84
 * Callers:
 *     _bond::Deserialize_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$1 @ 0x180244C25 (_bond--Deserialize_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLightReductionSt.c)
 * Callees:
 *     ??$Skip@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@V?$bonded@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBV?$bonded@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x18005736C (--$Skip@V-$CompactBinaryReader@VInputBuffer@bond@@@bond@@V-$bonded@V-$cloud_store_data@UBlueLigh.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::bonded<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,bond::CompactBinaryReader<bond::InputBuffer> &>(
        __int64 a1)
{
  __int64 result; // rax
  volatile signed __int32 *v3; // rbx

  if ( *(_BYTE *)(a1 + 40) )
    result = bond::detail::Skip<bond::CompactBinaryReader<bond::InputBuffer>,bond::bonded<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,bond::CompactBinaryReader<bond::InputBuffer> &>>(*(_QWORD *)(a1 + 32));
  v3 = *(volatile signed __int32 **)(a1 + 24);
  if ( v3 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
      result = (unsigned int)_InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  return result;
}
