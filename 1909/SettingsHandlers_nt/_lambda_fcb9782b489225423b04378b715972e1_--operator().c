/*
 * XREFs of _lambda_fcb9782b489225423b04378b715972e1_::operator() @ 0x18006B830
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_ac9dc20a9c829be7b2b1eedec52828f6___lambda_fcb9782b489225423b04378b715972e1___ @ 0x18006AEBC (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_ac9dc20a9c829be7b2b1eedec52828f6___lambda_fc.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_4251aca52d77e72b4febcc41ca8bf0a7___lambda_fcb9782b489225423b04378b715972e1___ @ 0x18006B188 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_18006B188.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_cfeffa12fb63398997e9a155075c6b30___lambda_ed96b4318efbdf8bd118aaa5863aff08___ @ 0x18006B330 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_18006B330.c)
 * Callees:
 *     ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800AF424 (--1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 */

_DWORD **__fastcall lambda_fcb9782b489225423b04378b715972e1_::operator()(_QWORD **a1)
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
      SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper((SystemSettings::DataModel::CWebAuthHelper *)(*a1[1] + 8 * v2));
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
