/*
 * XREFs of _lambda_c3bd1da85af78a94ab59f12f4c85cfca_::operator() @ 0x1801D35E8
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation______XWinRT::IntVersionTag_::Do__lambda_c3bd1da85af78a94ab59f12f4c85cfca___lambda_b697cbfc71da50830d316de294ba726a___ @ 0x1801D3180 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1801D3180.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_c3bd1da85af78a94ab59f12f4c85cfca_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  int v3; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *> > spIterable; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  spIterable.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spIterable);
  v3 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *> > *))(v1 + 40))(
         *(_QWORD *)(v1 + 40),
         &GUID_c327f511_ef2f_5f5b_8d7d_309b27fe0c98,
         &spIterable);
  if ( v3 >= 0 )
    v3 = spIterable.ptr_->First(
           spIterable.ptr_,
           *(Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *> ***)a1[1]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spIterable);
  return (unsigned int)v3;
}
