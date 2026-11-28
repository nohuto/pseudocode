/*
 * XREFs of ?RuntimeClassInitialize@ModalWindowExperienceManager@@QEAAJPEBGAEBU_GUID@@@Z @ 0x180051174
 * Callers:
 *     ?CreateInstance@ModalExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180050A20 (-CreateInstance@ModalExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180051268 (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005D5BC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModalWindowExperienceManager::RuntimeClassInitialize(
        ModalWindowExperienceManager *this,
        const wchar_t *pExperienceID,
        const _GUID *serviceComponentGuid)
{
  HRESULT v5; // ebx
  unsigned int v7; // edx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > result; // [rsp+28h] [rbp-39h] BYREF
  CImmersiveShellComponent::ISC_SERVICE services[3]; // [rsp+30h] [rbp-31h] BYREF
  __int64 v10; // [rsp+90h] [rbp+2Fh]
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  *(_QWORD *)&services[0].guidService.Data1 = -2LL;
  wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &result,
    pExperienceID,
    0xFFFFFFFFFFFFFFFFuLL);
  if ( &this->m_experienceID != &result )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &this->m_experienceID,
      result.m_ptr);
    result.m_ptr = 0LL;
  }
  if ( result.m_ptr )
    CoTaskMemFree(result.m_ptr);
  if ( !this->m_experienceID.m_ptr )
  {
    v5 = -2147024882;
    v7 = 626;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v5);
    return (unsigned int)v5;
  }
  *(_GUID *)services[0].guidService.Data4 = *serviceComponentGuid;
  *(_QWORD *)&services[0].dwCookie = 0LL;
  *(_QWORD *)&services[1].guidService.Data1 = 0LL;
  *(_OWORD *)services[1].guidService.Data4 = *(_OWORD *)&SID_DesktopModalExperiencePreparation.Revision;
  *(_QWORD *)&services[1].dwCookie = 0LL;
  *(_QWORD *)&services[2].guidService.Data1 = 0LL;
  *(_OWORD *)services[2].guidService.Data4 = *(_OWORD *)&SID_DependentExperienceHandler.Revision;
  *(_QWORD *)&services[2].dwCookie = 0LL;
  v10 = 0LL;
  v5 = CImmersiveShellComponent::RegisterServiceInformation(
         &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >,
         (const CImmersiveShellComponent::ISC_SERVICE *)services[0].guidService.Data4,
         3u);
  if ( v5 < 0 )
  {
    v7 = 634;
    goto LABEL_10;
  }
  return (unsigned int)v5;
}
