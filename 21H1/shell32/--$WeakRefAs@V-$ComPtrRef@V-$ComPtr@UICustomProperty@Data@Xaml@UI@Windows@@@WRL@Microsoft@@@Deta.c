/*
 * XREFs of ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC6B59
 * Callers:
 *     ?SetCustomPropertyProvider@CObservableItem@@UAGJW4CustomPropertyProviderType@Storage@Internal@Windows@@PAUICustomPropertyProvider@Data@Xaml@UI@5@@Z @ 0x69BCBAE0 (-SetCustomPropertyProvider@CObservableItem@@UAGJW4CustomPropertyProviderType@Storage@Internal@Wi.c)
 *     ?_GetPropertyFromCache@CObservableItem@@AAEJPAUHSTRING__@@ABU_GUID@@PAPAX@Z @ 0x69BCD280 (-_GetPropertyFromCache@CObservableItem@@AAEJPAUHSTRING__@@ABU_GUID@@PAPAX@Z.c)
 *     ?_RemoveThumbnailEntriesFromCachedProperties@CObservableItem@@AAEXXZ @ 0x69BCDD86 (-_RemoveThumbnailEntriesFromCachedProperties@CObservableItem@@AAEXXZ.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AAEJABU_tagpropertykey@@0@Z @ 0x69BCDF69 (-_SendPropertyChangedNotification@CObservableItem@@AAEJABU_tagpropertykey@@0@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AAEJPAUHSTRING__@@_NPA_N@Z @ 0x69BCE1FF (-_SendPropertyChangedNotification@CObservableItem@@AAEJPAUHSTRING__@@_NPA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x69B5B0F5 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Micr.c)
 *     ??$As@UICustomProperty@Data@Xaml@UI@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC5170 (--$As@UICustomProperty@Data@Xaml@UI@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV-$Com.c)
 */

int __thiscall WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Xaml::Data::ICustomProperty>>>(
        Microsoft::WRL::WeakRef *this,
        int *a2)
{
  int v2; // esi
  struct IInspectable *v4; // [esp+4h] [ebp-8h] BYREF

  v4 = 0;
  v2 = Microsoft::WRL::WeakRef::As<IInspectable>(this, &v4);
  if ( v2 >= 0 )
  {
    if ( v4 )
      v2 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::UI::Xaml::Data::ICustomProperty>((_DWORD ***)&v4, a2);
    else
      v2 = -2147467259;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v4);
  return v2;
}
