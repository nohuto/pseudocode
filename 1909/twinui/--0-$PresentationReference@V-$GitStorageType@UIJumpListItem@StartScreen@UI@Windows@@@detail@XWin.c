/*
 * XREFs of ??0?$PresentationReference@V?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@PEAUIJumpListItem@StartScreen@UI@Windows@@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@7@@detail@XWinRT@@QEAA@AEBV?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@12@PEAJ@Z @ 0x18029E034
 * Callers:
 *     ?IndexOfInternal@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@IPEAUIJumpListItem@StartScreen@UI@5@PEAIPEAE@Z @ 0x1802A0BEC (-IndexOfInternal@-$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@P.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013BD44 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x1802A1124 (-Localize@ReferencedGitCookie@-$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall XWinRT::detail::PresentationReference<XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>,Windows::UI::StartScreen::IJumpListItem *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>>::PresentationReference<XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>,Windows::UI::StartScreen::IJumpListItem *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>>(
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
    v5 = XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie::Localize(
           v8.m128i_i64[0],
           &v9);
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
