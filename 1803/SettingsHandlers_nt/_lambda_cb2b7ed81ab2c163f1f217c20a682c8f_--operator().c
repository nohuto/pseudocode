/*
 * XREFs of _lambda_cb2b7ed81ab2c163f1f217c20a682c8f_::operator() @ 0x1800985DC
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_bca5190c48c95abe4b5ad7bb0678841b___lambda_f77ab955f90b3a970b305f5cd2c7e9a4___ @ 0x180092674 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_bca5190c48c95abe4b5ad7bb0678841b___lambda_f7.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_IInspectable_____ptr64_SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IInspectable_____ptr64_1_1_0____XWinRT::IntVersionTag_::Do__lambda_ec2773e3019b2010a998204e2fcec4ba___lambda_5e3f64b2f85ee5ace51013f1a2dfd58d___ @ 0x180092B08 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vector_IInspecta.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_IInspectable_____ptr64_SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IInspectable_____ptr64_1_1_0____XWinRT::IntVersionTag_::Do__lambda_412c27ac6d2434dbd60921282802bd52___lambda_f77ab955f90b3a970b305f5cd2c7e9a4___ @ 0x180092BC8 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_180092BC8.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IAppInfo_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IAppInfo_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IAppInfo_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IAppInfo_____ptr64____XWinRT::IntVersionTag_::Do__lambda_e10133dd5a0a6d628bc70ac0c51c372d___lambda_ba7c07205ee256780f27cf975c80e545___ @ 0x180243940 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_180243940.c)
 *     ?GetMany@?$SimpleVectorIterator@PEAUIAppInfo@DataModel@SystemSettings@@V?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIAppInfo@DataModel@SystemSettings@@PEAI@Z @ 0x180247560 (-GetMany@-$SimpleVectorIterator@PEAUIAppInfo@DataModel@SystemSettings@@V-$Vector@PEAUIAppInfo@Da.c)
 * Callees:
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z @ 0x18009299C (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z.c)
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
