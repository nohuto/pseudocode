/*
 * XREFs of ??1?$ComPtr@V?$AgileObjectArray@PEAVResourceMapperResult@Feedback@Internal@Windows@@@@@WRL@Microsoft@@QEAA@XZ @ 0x1802463CC
 * Callers:
 *     _wil::MakeOrThrow_AgileObjectArray_Windows::Internal::Feedback::ResourceMapperResult____Windows::Foundation::Collections::IVectorView_Windows::Internal::Feedback::ResourceMapperResult______&__::_1_::dtor$0 @ 0x18024625C (_wil--MakeOrThrow_AgileObjectArray_Windows--Internal--Feedback--ResourceMapperResult____Windows-.c)
 *     _wil::MakeOrThrow_AgileObjectArray_Windows::Internal::Feedback::StringFeedbackItem____Windows::Foundation::Collections::IVectorView_Windows::Internal::Feedback::StringFeedbackItem______&__::_1_::dtor$0 @ 0x180246340 (_wil--MakeOrThrow_AgileObjectArray_Windows--Internal--Feedback--StringFeedbackItem____Windows--F.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindow@Internal@ShellExperienceHelpers@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180065970 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindo.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<AgileObjectArray<Windows::Internal::Feedback::ResourceMapperResult *>>::~ComPtr<AgileObjectArray<Windows::Internal::Feedback::ResourceMapperResult *>>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase>::Release(
             result,
             a2);
  }
  return result;
}
