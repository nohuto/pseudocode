/*
 * XREFs of ??0?$PresentationReference@V?$GitStorageType@UIUnknown@@@detail@XWinRT@@PEAUIUnknown@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@@detail@XWinRT@@QEAA@AEBV?$GitStorageType@UIUnknown@@@12@PEAJ@Z @ 0x18021B178
 * Callers:
 *     ?IndexOfInternal@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIUnknown@@@detail@XWinRT@@IPEAUIUnknown@@PEAIPEAE@Z @ 0x18021CA24 (-IndexOfInternal@-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Coll.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x1800852DC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIUnknown@@@detail@XWinRT@@QEAAJPEAPEAUIUnknown@@@Z @ 0x18021CEAC (-Localize@ReferencedGitCookie@-$GitStorageType@UIUnknown@@@detail@XWinRT@@QEAAJPEAPEAUIUnknown@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall XWinRT::detail::PresentationReference<XWinRT::detail::GitStorageType<IUnknown>,IUnknown *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>>::PresentationReference<XWinRT::detail::GitStorageType<IUnknown>,IUnknown *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>>(
        __int64 *a1,
        __m128i *a2,
        int *a3)
{
  int v5; // esi
  __int64 v6; // rbx
  __m128i v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF

  *a1 = 0LL;
  v8 = *a2;
  v5 = 0;
  if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*a2, 8)) )
  {
    v5 = XWinRT::detail::GitStorageType<IUnknown>::ReferencedGitCookie::Localize(v8.m128i_i64[0], &v9);
  }
  else
  {
    v6 = a2->m128i_i64[0];
    v9 = a2->m128i_i64[0];
    if ( !v8.m128i_i64[0] )
    {
LABEL_7:
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(a1);
      *a1 = v6;
      goto LABEL_8;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8.m128i_i64[0] + 8LL))(v8.m128i_i64[0]);
  }
  if ( v5 >= 0 )
  {
    v6 = v9;
    goto LABEL_7;
  }
LABEL_8:
  *a3 = v5;
  return a1;
}
