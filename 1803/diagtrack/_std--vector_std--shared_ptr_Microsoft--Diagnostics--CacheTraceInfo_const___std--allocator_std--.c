/*
 * XREFs of _std::vector_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo_const___std::allocator_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo_const______::emplace_back_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo_const_____::_1_::catch$76 @ 0x1800F9F16
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo_const___std::allocator_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo_const______::emplace_back_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo_const_____::_1_::catch_76(
        __int64 a1,
        unsigned __int64 *a2)
{
  char *v3; // rbx
  std::_Ref_count_base *v4; // rcx

  v3 = (char *)a2[17];
  v4 = *(std::_Ref_count_base **)&v3[16 * a2[16] + 8];
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  std::_Deallocate(v3, a2[14], 0x10uLL);
  throw;
}
