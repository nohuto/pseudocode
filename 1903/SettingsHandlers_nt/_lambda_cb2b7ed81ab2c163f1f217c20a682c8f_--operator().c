/*
 * XREFs of _lambda_cb2b7ed81ab2c163f1f217c20a682c8f_::operator() @ 0x18008F1E4
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_c3cdcae6e1a24ad54fd39ad384b06b43___lambda_f77ab955f90b3a970b305f5cd2c7e9a4___ @ 0x1800211B0 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_c3cdcae6e1a24ad54fd39ad384b06b43___lambda_f7.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0____XWinRT::IntVersionTag_::Do__lambda_979916a88a2d88b4ab98a430d1b12d68___lambda_f77ab955f90b3a970b305f5cd2c7e9a4___ @ 0x18002131C (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vector_IInspecta.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_IInspectable___SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable____Windows::Foundation::Collections::Internal::VectorOptions_IInspectable___1_1_0____XWinRT::IntVersionTag_::Do__lambda_34d2a729eed4ec894edeee14b5b63054___lambda_5e3f64b2f85ee5ace51013f1a2dfd58d___ @ 0x180021578 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_180021578.c)
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_fbd32ac6abe73d923788163a87934152___lambda_c4d091ae500119ec33d23b1afad1bb89___ @ 0x18008E2D0 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_fbd32ac6abe73d923788163a87934152___lambda_c4.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile______XWinRT::IntVersionTag_::Do__lambda_26e62c69ee8fb3d589c73f0bf22eeed3___lambda_b16034fb8b1e424496f9a960832bbafc___ @ 0x18008E450 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_18008E450.c)
 *     Windows::Foundation::Collections::Internal::SimpleVectorIterator_SystemSettings::DataModel::IAppFilterCallback___Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IAppFilterCallback___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IAppFilterCallback____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IAppFilterCallback____Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IAppFilterCallback______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IAppFilterCallback____XWinRT::IntVersionTag_0_::_DoWithInvalidationCheck__lambda_eab55bf7d127647b14ab7165e762e975___lambda_797cdb2f1abf75e13695c0dcbdc0cd2f___ @ 0x18008E960 (Windows--Foundation--Collections--Internal--SimpleVectorIterator_SystemSettings--DataModel--IApp.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IAppInfo___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IAppInfo____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IAppInfo____Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IAppInfo______XWinRT::IntVersionTag_::Do__lambda_8ed059196ef58f42f6ab14dfc2e946e3___lambda_ba7c07205ee256780f27cf975c80e545___ @ 0x180092DE4 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_180092DE4.c)
 * Callees:
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z @ 0x18008E368 (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z.c)
 */

_DWORD **__fastcall lambda_cb2b7ed81ab2c163f1f217c20a682c8f_::operator()(_QWORD **a1)
{
  _DWORD **result; // rax
  __int64 v2; // rsi
  _DWORD *v4; // rdx

  result = (_DWORD **)*a1;
  v2 = 0LL;
  v4 = (_DWORD *)**a1;
  if ( *v4 )
  {
    do
    {
      XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>((__int64 *)(*a1[1] + 8 * v2));
      *(_QWORD *)(*a1[1] + 8 * v2) = 0LL;
      v2 = (unsigned int)(v2 + 1);
      result = (_DWORD **)*a1;
      v4 = (_DWORD *)**a1;
    }
    while ( (unsigned int)v2 < *v4 );
  }
  *v4 = 0;
  return result;
}
