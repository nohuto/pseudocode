/*
 * XREFs of _lambda_ae574130340dc8df47698e47924e3c36_::operator() @ 0x18023F9AC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ae574130340dc8df47698e47924e3c36___::Run @ 0x180243150 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ae574130340dc8df47698e47924e3c36___--Run.c)
 * Callees:
 *     ?_init_once@?$lazy_state@V?$ComPtr@U?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x18024398C (-_init_once@-$lazy_state@V-$ComPtr@U-$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Win.c)
 */

__int64 __fastcall lambda_ae574130340dc8df47698e47924e3c36_::operator()(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi

  try
  {
    v1 = a1;
    v2 = 0;
    details::lazy_state<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *>>>::_init_once(*(details::lazy_state<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *> > > **)(*(_QWORD *)a1 + 112LL));
  }
  catch ( ... )
  {
    v1 = a1;
    v2 = wil::ResultFromCaughtException();
  }
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v1 + 8) + 24LL))(
           *(_QWORD *)(v1 + 8),
           (*(_QWORD *)v1 + 16LL) & -(__int64)(*(_QWORD *)v1 != 0LL),
           v2);
}
