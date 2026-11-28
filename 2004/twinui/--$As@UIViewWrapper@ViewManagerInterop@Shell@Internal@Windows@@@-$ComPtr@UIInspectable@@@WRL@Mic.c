/*
 * XREFs of ??$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18017CCE8
 * Callers:
 *     ?CloseComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x18017E060 (-CloseComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?ConfigureHostRightsForComponent@ComponentUIPlugin@@UEAAJIIII@Z @ 0x18017E1C0 (-ConfigureHostRightsForComponent@ComponentUIPlugin@@UEAAJIIII@Z.c)
 *     ?GetIslandTransformsMode@ComponentUIPlugin@@UEAAJKIPEAI@Z @ 0x18017E7D0 (-GetIslandTransformsMode@ComponentUIPlugin@@UEAAJKIPEAI@Z.c)
 *     ?HideComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x18017EA40 (-HideComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?ShowComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x18017F850 (-ShowComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?_GetComponentViewWrapper@ComponentUIPlugin@@AEAAJIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801803EC (-_GetComponentViewWrapper@ComponentUIPlugin@@AEAAJIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ?DismissView@CredentialResetExperienceManager@@AEAAJXZ @ 0x1802D5DD0 (-DismissView@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?SetActive@FullscreenCXHExperienceManagerBase@@UEAAJXZ @ 0x1802D6710 (-SetActive@FullscreenCXHExperienceManagerBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_f4a53d68_890b_4931_bdbf_71158377eece,
           a2);
}
