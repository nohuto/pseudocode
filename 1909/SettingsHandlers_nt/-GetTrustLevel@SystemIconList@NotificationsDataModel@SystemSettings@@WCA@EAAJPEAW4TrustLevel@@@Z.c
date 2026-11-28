/*
 * XREFs of ?GetTrustLevel@SystemIconList@NotificationsDataModel@SystemSettings@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x1800A2AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconList::GetTrustLevel(__int64 a1, _DWORD *a2)
{
  return Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardInputProfile *>>::GetTrustLevel(
           a1 - 32,
           a2);
}
