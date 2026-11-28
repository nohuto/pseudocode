/*
 * XREFs of ?GetTrustLevel@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x1800A4120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::GetTrustLevel(
        __int64 a1,
        _DWORD *a2)
{
  return Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *>>::GetTrustLevel(
           a1 - 16,
           a2);
}
