/*
 * XREFs of ??0?$PresentationReference@V?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@PEAUIStorageItem@Storage@Windows@@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@6@@detail@XWinRT@@QEAA@AEBV?$GitStorageType@UIStorageItem@Storage@Windows@@@12@PEAJ@Z @ 0x18015415C
 * Callers:
 *     ?IndexOfInternal@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@IPEAUIStorageItem@Storage@5@PEAIPEAE@Z @ 0x18015C31C (-IndexOfInternal@-$Vector@PEAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUISto.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013AEA4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIStorageItem@Storage@Windows@@@Z @ 0x18015E0C0 (-Localize@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QE.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall XWinRT::detail::PresentationReference<XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>,Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>>::PresentationReference<XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>,Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>>(
        XWinRT::detail::PresentationReference<XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>,Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *> > *this,
        __m128i *value,
        HRESULT *pHr)
{
  int v5; // esi
  Windows::Storage::IStorageItem *v6; // rbx
  __m128i v7; // [rsp+30h] [rbp-28h]
  XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie *v8; // [rsp+68h] [rbp+10h] BYREF

  this->_value = 0LL;
  v7 = *value;
  v5 = 0;
  if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*value, 8)) )
  {
    v5 = XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Localize(
           (XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie *)v7.m128i_i64[0],
           (Windows::Storage::IStorageItem **)&v8);
  }
  else
  {
    v6 = (Windows::Storage::IStorageItem *)value->m128i_i64[0];
    v8 = (XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie *)value->m128i_i64[0];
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
    v6 = (Windows::Storage::IStorageItem *)v8;
    goto LABEL_7;
  }
LABEL_8:
  *pHr = v5;
}
