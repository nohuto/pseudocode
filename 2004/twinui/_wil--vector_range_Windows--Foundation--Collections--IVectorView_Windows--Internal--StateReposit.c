/*
 * XREFs of _wil::vector_range_Windows::Foundation::Collections::IVectorView_Windows::Internal::StateRepository::Package____wil::err_exception_policy_::end_::_1_::dtor$0 @ 0x1800C0CCE
 * Callers:
 *     <none>
 * Callees:
 *     ??1vector_iterator@?$vector_range@U?$IVectorView@PEAVPackage@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800C0454 (--1vector_iterator@-$vector_range@U-$IVectorView@PEAVPackage@StateRepository@Internal@Windows@@@.c)
 */

__int64 __fastcall wil::vector_range_Windows::Foundation::Collections::IVectorView_Windows::Internal::StateRepository::Package____wil::err_exception_policy_::end_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return wil::vector_range<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Package *>,wil::err_exception_policy>::vector_iterator::~vector_iterator(*(_QWORD *)(a2 + 72));
  }
  return result;
}
