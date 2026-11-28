/*
 * XREFs of ?get_Items@StringFeedbackParsedArgs@Feedback@Internal@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@4@@Z @ 0x18021FB80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackParsedArgs::get_Items(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = (_QWORD *)(a1 + 40);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 40));
  *a2 = *v2;
  return 0LL;
}
