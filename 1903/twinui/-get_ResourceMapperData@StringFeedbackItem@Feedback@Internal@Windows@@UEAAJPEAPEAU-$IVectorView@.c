/*
 * XREFs of ?get_ResourceMapperData@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@4@@Z @ 0x180244330
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_init_once@?$lazy_state@V?$ComPtr@U?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x18024398C (-_init_once@-$lazy_state@V-$ComPtr@U-$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Win.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::get_ResourceMapperData(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *> **results)
{
  details::lazy_state<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *> > > *Myptr; // rbx
  const char *v4; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  Myptr = this->m_resourceMapperResults.m_state._Myptr;
  try
  {
    details::lazy_state<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *>>>::_init_once(Myptr);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&Myptr->40);
    *results = Myptr->m_value.ptr_;
    result = 0LL;
  }
  catch ( ... )
  {
    *results = 0LL;
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x191u,
                           "shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
                           v4);
  }
  return result;
}
