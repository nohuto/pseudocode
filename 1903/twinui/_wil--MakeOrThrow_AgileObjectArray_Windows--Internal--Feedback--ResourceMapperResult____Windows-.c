/*
 * XREFs of _wil::MakeOrThrow_AgileObjectArray_Windows::Internal::Feedback::ResourceMapperResult____Windows::Foundation::Collections::IVectorView_Windows::Internal::Feedback::ResourceMapperResult______&__::_1_::dtor$0 @ 0x1802474CC
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@V?$AgileObjectArray@PEAVResourceMapperResult@Feedback@Internal@Windows@@@@@WRL@Microsoft@@QEAA@XZ @ 0x18024763C (--1-$ComPtr@V-$AgileObjectArray@PEAVResourceMapperResult@Feedback@Internal@Windows@@@@@WRL@Micro.c)
 */

void __fastcall wil::MakeOrThrow_AgileObjectArray_Windows::Internal::Feedback::ResourceMapperResult____Windows::Foundation::Collections::IVectorView_Windows::Internal::Feedback::ResourceMapperResult_________::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<AgileObjectArray<Windows::Internal::Feedback::ResourceMapperResult *>>::~ComPtr<AgileObjectArray<Windows::Internal::Feedback::ResourceMapperResult *>>(*(Microsoft::WRL::ComPtr<AgileObjectArray<Windows::Internal::Feedback::StringFeedbackItem *> > **)(a2 + 64));
  }
}
