/*
 * XREFs of ??$?0PEAUIAppFilterCallback@DataModel@SystemSettings@@@?$AutoValue@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIAppFilterCallback@DataModel@SystemSettings@@PEAJ@Z @ 0x18008E918
 * Callers:
 *     ?InsertAtInternal@?$Vector@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@U?$DefaultEqualityPredicate@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4Collections@Foundation@6@U?$DefaultLifetimeTraits@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4896@U?$DefaultVectorOptions@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4896@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUICoreKeyboardInputProfile@Core@Text@2UI@5@_N@Z @ 0x180091430 (-InsertAtInternal@-$Vector@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@U-$Defaul.c)
 *     ?SetAt@?$Vector@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@U?$DefaultEqualityPredicate@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4Collections@Foundation@6@U?$DefaultLifetimeTraits@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4896@U?$DefaultVectorOptions@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4896@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUICoreKeyboardInputProfile@Core@Text@2UI@5@@Z @ 0x180091F00 (-SetAt@-$Vector@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@U-$DefaultEqualityPr.c)
 *     ?InsertAtInternal@?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIAppInfo@DataModel@SystemSettings@@_N@Z @ 0x18021AB40 (-InsertAtInternal@-$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PE.c)
 *     ?SetAt@?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIAppFilterCallback@DataModel@SystemSettings@@@Z @ 0x18021C270 (-SetAt@-$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEA.c)
 * Callees:
 *     ??$Construct@UICoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUICoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@PEAU234567@@Z @ 0x18008EB2C (--$Construct@UICoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@InterfaceLifetimeTraits@.c)
 */

_QWORD *__fastcall XWinRT::AutoValue<SystemSettings::DataModel::IAppFilterCallback *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppFilterCallback *>>::AutoValue<SystemSettings::DataModel::IAppFilterCallback *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppFilterCallback *>>(
        _QWORD *a1,
        _QWORD *a2,
        int *a3)
{
  int v5; // eax

  v5 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfile>(a1, *a2);
  *a3 = v5;
  if ( v5 < 0 )
    *a1 = 0LL;
  return a1;
}
