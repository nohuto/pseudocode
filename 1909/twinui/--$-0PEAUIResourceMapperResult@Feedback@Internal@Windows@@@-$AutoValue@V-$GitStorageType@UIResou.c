/*
 * XREFs of ??$?0PEAUIResourceMapperResult@Feedback@Internal@Windows@@@?$AutoValue@V?$GitStorageType@UIResourceMapperResult@Feedback@Internal@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIResourceMapperResult@Feedback@Internal@Windows@@PEAJ@Z @ 0x18023C884
 * Callers:
 *     ?InsertAtInternal@?$Vector@PEAVResourceMapperResult@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVResourceMapperResult@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIResourceMapperResult@Feedback@25@_N@Z @ 0x180240850 (-InsertAtInternal@-$Vector@PEAVResourceMapperResult@Feedback@Internal@Windows@@U-$DefaultEqualit.c)
 *     ?SetAt@?$Vector@PEAVResourceMapperResult@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVResourceMapperResult@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIResourceMapperResult@Feedback@25@@Z @ 0x180241E70 (-SetAt@-$Vector@PEAVResourceMapperResult@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@.c)
 * Callees:
 *     ?Initialize@?$GitStorageType@UIResourceMapperResult@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAJPEAUIResourceMapperResult@Feedback@Internal@Windows@@@Z @ 0x1802405D4 (-Initialize@-$GitStorageType@UIResourceMapperResult@Feedback@Internal@Windows@@@detail@XWinRT@@Q.c)
 */

__int64 __fastcall XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::ResourceMapperResult *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::ResourceMapperResult *>>(
        __int64 a1,
        _QWORD *a2,
        int *a3)
{
  int v5; // eax

  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  v5 = XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>::Initialize(a1, *a2);
  *a3 = v5;
  if ( v5 < 0 )
  {
    *(_QWORD *)a1 = 0LL;
    *(_BYTE *)(a1 + 8) = 0;
  }
  return a1;
}
