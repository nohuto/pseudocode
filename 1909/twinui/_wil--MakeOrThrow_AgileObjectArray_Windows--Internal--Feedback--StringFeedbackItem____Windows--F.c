/*
 * XREFs of _wil::MakeOrThrow_AgileObjectArray_Windows::Internal::Feedback::StringFeedbackItem____Windows::Foundation::Collections::IVectorView_Windows::Internal::Feedback::StringFeedbackItem______&__::_1_::dtor$0 @ 0x180246340
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@V?$AgileObjectArray@PEAVResourceMapperResult@Feedback@Internal@Windows@@@@@WRL@Microsoft@@QEAA@XZ @ 0x1802463CC (--1-$ComPtr@V-$AgileObjectArray@PEAVResourceMapperResult@Feedback@Internal@Windows@@@@@WRL@Micro.c)
 */

__int64 __fastcall wil::MakeOrThrow_AgileObjectArray_Windows::Internal::Feedback::StringFeedbackItem____Windows::Foundation::Collections::IVectorView_Windows::Internal::Feedback::StringFeedbackItem_________::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<AgileObjectArray<Windows::Internal::Feedback::ResourceMapperResult *>>::~ComPtr<AgileObjectArray<Windows::Internal::Feedback::ResourceMapperResult *>>(*(_QWORD *)(a2 + 64));
  }
  return result;
}
