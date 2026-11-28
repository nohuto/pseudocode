/*
 * XREFs of ??_G?$AgileObjectArray@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@@UEAAPEAXI@Z @ 0x180247660
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

AgileObjectArray<Windows::Internal::Feedback::StringFeedbackItem *> *__fastcall AgileObjectArray<Windows::Internal::Feedback::StringFeedbackItem *>::`scalar deleting destructor'(
        AgileObjectArray<Windows::Internal::Feedback::StringFeedbackItem *> *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_view);
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->marshaller_);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
