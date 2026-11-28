/*
 * XREFs of ??$?0PEAUIJumpListItem@StartScreen@UI@Windows@@@?$AutoValue@V?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIJumpListItem@StartScreen@UI@Windows@@PEAJ@Z @ 0x180019854
 * Callers:
 *     ?InsertAtInternal@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIJumpListItem@StartScreen@UI@5@_N@Z @ 0x18000BD94 (-InsertAtInternal@-$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@.c)
 *     ?SetAt@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x180215A70 (-SetAt@-$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PEAVJumpLis.c)
 * Callees:
 *     ?Initialize@?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QEAAJPEAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x1800198E0 (-Initialize@-$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QEAAJPEAUIJu.c)
 */

__int64 __fastcall XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>>(
        __int64 a1,
        __int64 *a2,
        int *a3)
{
  __int64 v5; // rdx
  int v6; // eax

  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  v5 = *a2;
  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  v6 = XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::Initialize(a1, v5);
  *a3 = v6;
  if ( v6 < 0 )
  {
    *(_QWORD *)a1 = 0LL;
    *(_BYTE *)(a1 + 8) = 0;
  }
  return a1;
}
