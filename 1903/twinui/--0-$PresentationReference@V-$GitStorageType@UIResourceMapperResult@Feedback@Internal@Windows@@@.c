/*
 * XREFs of ??0?$PresentationReference@V?$GitStorageType@UIResourceMapperResult@Feedback@Internal@Windows@@@detail@XWinRT@@PEAUIResourceMapperResult@Feedback@Internal@Windows@@U?$DefaultLifetimeTraits@PEAVResourceMapperResult@Feedback@Internal@Windows@@@6Collections@Foundation@7@@detail@XWinRT@@QEAA@AEBV?$GitStorageType@UIResourceMapperResult@Feedback@Internal@Windows@@@12@PEAJ@Z @ 0x18023EAB8
 * Callers:
 *     ?IndexOfInternal@?$Vector@PEAVResourceMapperResult@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVResourceMapperResult@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIResourceMapperResult@Feedback@Internal@Windows@@@detail@XWinRT@@IPEAUIResourceMapperResult@Feedback@25@PEAIPEAE@Z @ 0x18024178C (-IndexOfInternal@-$Vector@PEAVResourceMapperResult@Feedback@Internal@Windows@@U-$DefaultEquality.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013AEA4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIResourceMapperResult@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIResourceMapperResult@Feedback@Internal@Windows@@@Z @ 0x180242068 (-Localize@ReferencedGitCookie@-$GitStorageType@UIResourceMapperResult@Feedback@Internal@Windows@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall XWinRT::detail::PresentationReference<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>,Windows::Internal::Feedback::IResourceMapperResult *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::ResourceMapperResult *>>::PresentationReference<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>,Windows::Internal::Feedback::IResourceMapperResult *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::ResourceMapperResult *>>(
        XWinRT::detail::PresentationReference<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>,Windows::Internal::Feedback::IResourceMapperResult *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::ResourceMapperResult *> > *this,
        __m128i *value,
        HRESULT *pHr)
{
  int v5; // esi
  Windows::Internal::Feedback::IResourceMapperResult *v6; // rbx
  __m128i v7; // [rsp+30h] [rbp-28h]
  XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>::ReferencedGitCookie *v8; // [rsp+68h] [rbp+10h] BYREF

  this->_value = 0LL;
  v7 = *value;
  v5 = 0;
  if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*value, 8)) )
  {
    v5 = XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>::ReferencedGitCookie::Localize(
           (XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>::ReferencedGitCookie *)v7.m128i_i64[0],
           (Windows::Internal::Feedback::IResourceMapperResult **)&v8);
  }
  else
  {
    v6 = (Windows::Internal::Feedback::IResourceMapperResult *)value->m128i_i64[0];
    v8 = (XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>::ReferencedGitCookie *)value->m128i_i64[0];
    if ( !v7.m128i_i64[0] )
    {
LABEL_7:
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)this);
      this->_value = v6;
      goto LABEL_8;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7.m128i_i64[0] + 8LL))(v7.m128i_i64[0]);
  }
  if ( v5 >= 0 )
  {
    v6 = (Windows::Internal::Feedback::IResourceMapperResult *)v8;
    goto LABEL_7;
  }
LABEL_8:
  *pHr = v5;
}
