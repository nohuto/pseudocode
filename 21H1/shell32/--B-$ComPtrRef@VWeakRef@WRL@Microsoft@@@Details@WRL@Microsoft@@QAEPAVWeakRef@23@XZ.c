/*
 * XREFs of ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ @ 0x69A6D921
 * Callers:
 *     ?_CreateButton@CMessageDialogHelper@@AAEJIPBGPAPAUIUICommand@Popups@UI@Windows@@@Z @ 0x69B5D865 (-_CreateButton@CMessageDialogHelper@@AAEJIPBGPAPAUIUICommand@Popups@UI@Windows@@@Z.c)
 *     ?_CacheProperty@CObservableItem@@AAEXPAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x69BCC0FD (-_CacheProperty@CObservableItem@@AAEXPAUICustomProperty@Data@Xaml@UI@Windows@@@Z.c)
 *     ?_GetItem@CObservableItemCollection@@AAEJIIPAPAUIInspectable@@@Z @ 0x69BCCEA5 (-_GetItem@CObservableItemCollection@@AAEJIIPAPAUIInspectable@@@Z.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AAEJXZ @ 0x69BCD846 (-_HandleCollectionResetEvent@CObservableItemCollection@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__thiscall Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(
        int **this)
{
  int v2; // eax
  int v4; // [esp+4h] [ebp-8h] BYREF
  int v5; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  v2 = **this;
  **this = 0;
  v5 = v2;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v5);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v4);
  return *this;
}
