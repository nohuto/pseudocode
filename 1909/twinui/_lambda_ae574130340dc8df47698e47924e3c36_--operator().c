/*
 * XREFs of _lambda_ae574130340dc8df47698e47924e3c36_::operator() @ 0x18023E63C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ae574130340dc8df47698e47924e3c36___::Run @ 0x180241E60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ae574130340dc8df47698e47924e3c36___--Run.c)
 * Callees:
 *     ?_init_once@?$lazy_state@V?$ComPtr@U?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x18024269C (-_init_once@-$lazy_state@V-$ComPtr@U-$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Win.c)
 */

__int64 __fastcall lambda_ae574130340dc8df47698e47924e3c36_::operator()(__int64 a1)
{
  wil *v1; // rcx
  __int64 v2; // rbx
  unsigned int v3; // edi

  try
  {
    v2 = a1;
    v3 = 0;
    details::lazy_state<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *>>>::_init_once(*(LPINIT_ONCE *)(*(_QWORD *)a1 + 112LL));
  }
  catch ( ... )
  {
    v2 = a1;
    v3 = wil::ResultFromCaughtException(v1);
  }
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v2 + 8) + 24LL))(
           *(_QWORD *)(v2 + 8),
           (*(_QWORD *)v2 + 16LL) & -(__int64)(*(_QWORD *)v2 != 0LL),
           v3);
}
