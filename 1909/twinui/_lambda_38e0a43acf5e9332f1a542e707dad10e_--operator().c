/*
 * XREFs of _lambda_38e0a43acf5e9332f1a542e707dad10e_::operator() @ 0x18015631C
 * Callers:
 *     ?MoveNext@?$SimpleVectorIterator@PEAUIUnknown@@V?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x18015D8E0 (-MoveNext@-$SimpleVectorIterator@PEAUIUnknown@@V-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredica.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___1_1_0____XWinRT::IntVersionTag_::Do__lambda_64652ea4e4134eb4363d9a77ad09ac85___lambda_da958401794ee391b2416f9c1242467f___ @ 0x1801D3D08 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1801D3D08.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_38e0a43acf5e9332f1a542e707dad10e_::operator()(_QWORD *a1)
{
  __int64 v1; // r9
  unsigned int v2; // ebx
  bool **v3; // r11
  _BYTE ***v4; // rdi
  unsigned __int32 v5; // r10d
  bool v6; // zf
  signed __int32 v7; // eax

  v1 = *a1;
  v2 = 0;
  v3 = (bool **)a1[1];
  v4 = (_BYTE ***)a1[2];
  v5 = *(_DWORD *)(*a1 + 72LL);
  while ( 1 )
  {
    **v3 = 0;
    if ( v5 >= *(_DWORD *)(v1 + 76) )
      break;
    **v3 = v5 + 1 < *(_DWORD *)(v1 + 76);
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 72), v5 + 1, v5);
    v6 = v5 == v7;
    v5 = v7;
    if ( v6 )
      return v2;
    ***v4 = 0;
  }
  v2 = -2147483637;
  RoOriginateError(2147483659LL, 0LL);
  return v2;
}
