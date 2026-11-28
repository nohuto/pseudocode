/*
 * XREFs of ?IndexOfInternal@?$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVStringFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@IPEAUIStringFeedbackItem@Feedback@25@PEAIPEAE@Z @ 0x18021D1E8
 * Callers:
 *     ?IndexOf@?$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVStringFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIStringFeedbackItem@Feedback@25@PEAIPEAE@Z @ 0x18021CFF0 (-IndexOf@-$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x1801194F4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$?RUIResourceMapperResult@Feedback@Internal@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIResourceMapperResult@Feedback@Internal@Windows@@0PEA_N@Z @ 0x18012F138 (--$-RUIResourceMapperResult@Feedback@Internal@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIResour.c)
 *     ??0?$PresentationReference@V?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@PEAUIStringFeedbackItem@Feedback@Internal@Windows@@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@6Collections@Foundation@7@@detail@XWinRT@@QEAA@AEBV?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@12@PEAJ@Z @ 0x18021B3B8 (--0-$PresentationReference@V-$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@de.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::StringFeedbackItem *,0,1,0>>::IndexOfInternal(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, __int64 *),
        unsigned int *a5,
        _BYTE *a6)
{
  int v9; // ebx
  unsigned int v10; // edi
  __int64 v11; // rcx
  __int64 v13[5]; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+50h] [rbp+8h] BYREF
  int v15; // [rsp+54h] [rbp+Ch]
  bool v16; // [rsp+60h] [rbp+18h] BYREF

  v15 = HIDWORD(a1);
  v13[1] = -2LL;
  v16 = 0;
  v9 = 0;
  v14 = 0;
  v10 = 0;
  if ( a3 )
  {
    while ( v9 >= 0 )
    {
      XWinRT::detail::PresentationReference<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>,Windows::Internal::Feedback::IStringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>>::PresentationReference<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>,Windows::Internal::Feedback::IStringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>>(
        v13,
        (__m128i *)(a2 + 16LL * v10),
        &v14);
      v9 = v14;
      if ( v14 >= 0 )
      {
        v9 = XWinRT::InterfaceEquals::operator()<Windows::Internal::Feedback::IResourceMapperResult>(
               v11,
               a4,
               (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v13[0],
               &v16);
        v14 = v9;
        if ( v9 >= 0 && v16 )
        {
          *a6 = 1;
          *a5 = v10;
          XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v13);
          return (unsigned int)v9;
        }
      }
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v13);
      if ( ++v10 >= a3 )
        return (unsigned int)v9;
    }
  }
  return (unsigned int)v9;
}
