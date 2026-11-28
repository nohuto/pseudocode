/*
 * XREFs of ??0?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18015D310
 * Callers:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18015E018 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_copy_al_unchecked@PEAUDifferentialPrivacyField@Diagnostics@Microsoft@@PEAU123@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDifferentialPrivacyField@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18015D144 (--$_Uninitialized_copy_al_unchecked@PEAUDifferentialPrivacyField@Diagnostics@Microsoft@@PEAU123@.c)
 */

__int64 *__fastcall std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::vector<Microsoft::Diagnostics::DifferentialPrivacyField>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v4; // r8
  unsigned __int64 v5; // rdi
  void *v6; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = a2[1] - *a2;
  v5 = v4 / 56;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v4 / 56 )
  {
    if ( v5 > 0x492492492492492LL )
      std::_Xlength_error("vector<T> too long");
    v6 = std::_Allocate<std::_Default_allocate_traits<1>>(v4 / 56, 0x38uLL);
    *a1 = (__int64)v6;
    a1[1] = (__int64)v6;
    a1[2] = *a1 + 56 * v5;
    try
    {
      a1[1] = std::_Uninitialized_copy_al_unchecked<Microsoft::Diagnostics::DifferentialPrivacyField *,Microsoft::Diagnostics::DifferentialPrivacyField *,std::allocator<Microsoft::Diagnostics::DifferentialPrivacyField>>(
                *a2,
                a2[1],
                *a1);
    }
    catch ( ... )
    {
      std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::_Tidy(a1);
      throw;
    }
  }
  return a1;
}
