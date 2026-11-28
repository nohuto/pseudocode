/*
 * XREFs of ?IndexOfInternal@?$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVStringFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@IPEAUIStringFeedbackItem@Feedback@25@PEAIPEAE@Z @ 0x180241860
 * Callers:
 *     ?IndexOf@?$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVStringFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIStringFeedbackItem@Feedback@25@PEAIPEAE@Z @ 0x180241590 (-IndexOf@-$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013AEA4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$?RUIResourceMapperResult@Feedback@Internal@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIResourceMapperResult@Feedback@Internal@Windows@@0PEA_N@Z @ 0x18015008C (--$-RUIResourceMapperResult@Feedback@Internal@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIResour.c)
 *     ??0?$PresentationReference@V?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@PEAUIStringFeedbackItem@Feedback@Internal@Windows@@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@6Collections@Foundation@7@@detail@XWinRT@@QEAA@AEBV?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@12@PEAJ@Z @ 0x18023EB60 (--0-$PresentationReference@V-$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@de.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::StringFeedbackItem *,0,1,0>>::IndexOfInternal(
        Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::StringFeedbackItem *,0,1,0> > *this,
        XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem> *pStorage,
        unsigned int uSize,
        Windows::Storage::Pickers::IPickerFileType *value,
        unsigned int *index,
        unsigned __int8 *found)
{
  HRESULT v9; // ebx
  unsigned int v10; // edi
  XWinRT::InterfaceEquals *v11; // rcx
  XWinRT::detail::AbiReference<Windows::Internal::Feedback::IStringFeedbackItem *,XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *> > abiElement; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+28h] [rbp-20h]
  HRESULT hr; // [rsp+50h] [rbp+8h] BYREF
  int v16; // [rsp+54h] [rbp+Ch]
  bool fEquals; // [rsp+60h] [rbp+18h] BYREF

  v16 = HIDWORD(this);
  v14 = -2LL;
  fEquals = 0;
  v9 = 0;
  hr = 0;
  v10 = 0;
  if ( uSize )
  {
    while ( v9 >= 0 )
    {
      XWinRT::detail::PresentationReference<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>,Windows::Internal::Feedback::IStringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>>::PresentationReference<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>,Windows::Internal::Feedback::IStringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>>(
        &abiElement,
        (__m128i *)&pStorage[v10],
        &hr);
      v9 = hr;
      if ( hr >= 0 )
      {
        v9 = XWinRT::InterfaceEquals::operator()<Windows::Internal::Feedback::IResourceMapperResult>(
               v11,
               value,
               (Windows::Storage::Pickers::IPickerFileType *)abiElement._value,
               &fEquals);
        hr = v9;
        if ( v9 >= 0 && fEquals )
        {
          *found = 1;
          *index = v10;
          XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&abiElement);
          return (unsigned int)v9;
        }
      }
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&abiElement);
      if ( ++v10 >= uSize )
        return (unsigned int)v9;
    }
  }
  return (unsigned int)v9;
}
