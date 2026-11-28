/*
 * XREFs of ?GetPropertyNamespace@@YA?AW4PropertyNamespace@@PEAUHSTRING__@@@Z @ 0x1803AB0A4
 * Callers:
 *     ?GetCustomProperty@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x1803AAB00 (-GetCustomProperty@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Wind.c)
 *     ?GetCustomProperty@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x1803AAC90 (-GetCustomProperty@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xa.c)
 *     ?GetPropertyValue@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1803AB150 (-GetPropertyValue@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?GetPropertyValue@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1803AB230 (-GetPropertyValue@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?SetCustomPropertyProvider@CObservableItem@@UEAAJW4CustomPropertyProviderType@Storage@Internal@Windows@@PEAUICustomPropertyProvider@Data@Xaml@UI@5@@Z @ 0x1803AE4E0 (-SetCustomPropertyProvider@CObservableItem@@UEAAJW4CustomPropertyProviderType@Storage@Internal@W.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPropertyNamespace(HSTRING a1)
{
  unsigned int v1; // esi
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v3; // rbp
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rax

  v1 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a1, 0LL);
  v3 = StringRawBuffer;
  v4 = -1LL;
  do
    ++v4;
  while ( StringRawBuffer[v4] );
  v5 = 0LL;
  do
  {
    if ( v5 >= 6 )
      break;
    v6 = (unsigned __int64)*(&off_1805AABF0 + v5 + 1);
    if ( v6 <= v4 && CompareStringOrdinal((&off_1805AABF0)[v5], v6, v3, v6, 1) == 2 )
      v1 = (unsigned int)(&off_1805AABF0)[v5 + 1];
    v5 += 3LL;
  }
  while ( !v1 );
  return v1;
}
