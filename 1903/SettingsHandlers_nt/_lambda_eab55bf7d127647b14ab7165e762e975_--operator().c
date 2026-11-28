/*
 * XREFs of _lambda_eab55bf7d127647b14ab7165e762e975_::operator() @ 0x18008F244
 * Callers:
 *     Windows::Foundation::Collections::Internal::SimpleVectorIterator_SystemSettings::DataModel::IAppFilterCallback___Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IAppFilterCallback___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IAppFilterCallback____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IAppFilterCallback____Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IAppFilterCallback______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IAppFilterCallback____XWinRT::IntVersionTag_0_::_DoWithInvalidationCheck__lambda_eab55bf7d127647b14ab7165e762e975___lambda_797cdb2f1abf75e13695c0dcbdc0cd2f___ @ 0x18008E960 (Windows--Foundation--Collections--Internal--SimpleVectorIterator_SystemSettings--DataModel--IApp.c)
 * Callees:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_fbd32ac6abe73d923788163a87934152___lambda_c4d091ae500119ec33d23b1afad1bb89___ @ 0x18008E2D0 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_fbd32ac6abe73d923788163a87934152___lambda_c4.c)
 *     _lambda_fbd32ac6abe73d923788163a87934152_::operator() @ 0x18008F170 (_lambda_fbd32ac6abe73d923788163a87934152_--operator().c)
 */

__int64 __fastcall lambda_eab55bf7d127647b14ab7165e762e975_::operator()(__int64 *a1)
{
  __int64 v1; // r8
  __int64 v2; // rax
  volatile signed __int32 *v3; // rcx
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF

  v1 = *a1;
  v5[0] = &v6;
  v5[1] = a1[1];
  v5[2] = a1[2];
  v5[3] = a1[3];
  v2 = a1[4];
  v3 = (volatile signed __int32 *)(v1 + 40);
  v6 = v1;
  if ( *(_BYTE *)(v1 + 56) )
    return lambda_fbd32ac6abe73d923788163a87934152_::operator()((__int64)v5, *(unsigned int *)v3, (_DWORD *)(v1 + 40));
  else
    return XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_fbd32ac6abe73d923788163a87934152___lambda_c4d091ae500119ec33d23b1afad1bb89___(
             v3,
             (__int64)v5,
             v2);
}
