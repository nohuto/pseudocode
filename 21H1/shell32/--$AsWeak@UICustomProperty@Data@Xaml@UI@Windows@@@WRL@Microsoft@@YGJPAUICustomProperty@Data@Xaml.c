/*
 * XREFs of ??$AsWeak@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@YGJPAUICustomProperty@Data@Xaml@UI@Windows@@PAVWeakRef@01@@Z @ 0x69B5B289
 * Callers:
 *     ?_CreateButton@CMessageDialogHelper@@AAEJIPBGPAPAUIUICommand@Popups@UI@Windows@@@Z @ 0x69B5D865 (-_CreateButton@CMessageDialogHelper@@AAEJIPBGPAPAUIUICommand@Popups@UI@Windows@@@Z.c)
 *     ?_CacheProperty@CObservableItem@@AAEXPAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x69BCC0FD (-_CacheProperty@CObservableItem@@AAEXPAUICustomProperty@Data@Xaml@UI@Windows@@@Z.c)
 *     ?_GetItem@CObservableItemCollection@@AAEJIIPAPAUIInspectable@@@Z @ 0x69BCCEA5 (-_GetItem@CObservableItemCollection@@AAEJIIPAPAUIInspectable@@@Z.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AAEJXZ @ 0x69BCD846 (-_HandleCollectionResetEvent@CObservableItemCollection@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall Microsoft::WRL::AsWeak<Windows::UI::Xaml::Data::ICustomProperty>(_DWORD *a1, int *a2)
{
  _DWORD *v2; // eax
  int v4; // edi
  void *v5; // edi
  int v6; // eax
  void *v7; // edx
  int v9; // [esp+Ch] [ebp-14h] BYREF
  int v10; // [esp+10h] [ebp-10h] BYREF
  void *v11; // [esp+14h] [ebp-Ch] BYREF
  void *v12; // [esp+18h] [ebp-8h] BYREF

  v2 = (_DWORD *)*a1;
  v12 = 0;
  v4 = ((int (__thiscall *)(_DWORD, _DWORD *, GUID *, void **))*v2)(
         *v2,
         a1,
         &_GUID_00000038_0000_0000_c000_000000000046,
         &v12);
  if ( v4 >= 0 )
  {
    v11 = 0;
    v4 = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v12 + 12))(
           *(_DWORD *)(*(_DWORD *)v12 + 12),
           v12,
           &v11);
    if ( v4 >= 0 )
    {
      v5 = v11;
      if ( v11 )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 4))(*(_DWORD *)(*(_DWORD *)v11 + 4), v11);
      v6 = *a2;
      v9 = 0;
      v10 = v6;
      *a2 = (int)v5;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v10);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v9);
      v4 = 0;
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v11);
  }
  v7 = v12;
  if ( v12 )
  {
    v12 = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v4;
}
