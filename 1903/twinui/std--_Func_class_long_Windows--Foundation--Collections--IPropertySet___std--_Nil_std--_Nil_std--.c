/*
 * XREFs of std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_alloc_std::_Func_impl_std::_Callable_obj__lambda_912c0f40bef3e90c480c21889dd1dad9__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil___lambda_912c0f40bef3e90c480c21889dd1dad9__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_____ @ 0x1802C667C
 * Callers:
 *     ?ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x1802CFCA0 (-ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOpt.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 */

void __fastcall std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_alloc_std::_Func_impl_std::_Callable_obj__lambda_912c0f40bef3e90c480c21889dd1dad9__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil___lambda_912c0f40bef3e90c480c21889dd1dad9__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_____(
        ModalWindowExperienceManager::ShowForLaunch::__l26::<lambda_912c0f40bef3e90c480c21889dd1dad9> *_Val,
        wchar_t **a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *v4; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *v5; // rdx
  wchar_t **v6; // r9
  wchar_t *m_ptr; // rcx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *v8; // rdx
  wchar_t **v9; // r9
  wchar_t *v10; // rcx
  wchar_t **v11; // rcx

  v4 = (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *)operator new(0x40uLL);
  if ( !v4 )
    std::_Xbad_alloc();
  v5 = v4 + 2;
  v4->m_ptr = (wchar_t *)std::_Func_impl_std::_Callable_obj__lambda_912c0f40bef3e90c480c21889dd1dad9__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_vftable_;
  v6 = a2 + 1;
  v4[1].m_ptr = *a2;
  v4[2].m_ptr = 0LL;
  v4[3].m_ptr = 0LL;
  if ( &v4[2] != (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *)(a2 + 1) )
  {
    v4[3].m_ptr = a2[2];
    a2[2] = 0LL;
    m_ptr = v5->m_ptr;
    v5->m_ptr = *v6;
    *v6 = m_ptr;
  }
  v8 = v4 + 4;
  v9 = a2 + 3;
  v4[4].m_ptr = 0LL;
  v4[5].m_ptr = 0LL;
  if ( &v4[4] != (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *)(a2 + 3) )
  {
    v4[5].m_ptr = a2[4];
    a2[4] = 0LL;
    v10 = v8->m_ptr;
    v8->m_ptr = *v9;
    *v9 = v10;
  }
  v11 = a2 + 5;
  v4[6].m_ptr = 0LL;
  if ( &v4[6] != (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *)(a2 + 5) )
  {
    v4[6].m_ptr = *v11;
    *v11 = 0LL;
  }
  _Val->arguments.m_ptr._Ptr = v4;
}
