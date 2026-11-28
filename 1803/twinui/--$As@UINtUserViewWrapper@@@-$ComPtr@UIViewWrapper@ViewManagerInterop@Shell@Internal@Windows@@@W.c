/*
 * XREFs of ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000C6C0
 * Callers:
 *     ?ConfigureHostRightsForComponent@ComponentUIPlugin@@UEAAJIIII@Z @ 0x18000DA80 (-ConfigureHostRightsForComponent@ComponentUIPlugin@@UEAAJIIII@Z.c)
 *     ?SetIsModalDialogEnabled@ComponentUIPlugin@@UEAAJKIE@Z @ 0x18000DC90 (-SetIsModalDialogEnabled@ComponentUIPlugin@@UEAAJKIE@Z.c)
 *     ?SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z @ 0x18000DED0 (-SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z.c)
 *     ?ShowComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x18000E050 (-ShowComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     _lambda_7c311ff2227e30a086b302babc2c1d57_::operator() @ 0x1800BBFE4 (_lambda_7c311ff2227e30a086b302babc2c1d57_--operator().c)
 *     ?GetCurrentViewWindow@HostedApplication@@AEAAJPEAPEAUHWND__@@@Z @ 0x1800BEA30 (-GetCurrentViewWindow@HostedApplication@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?SetParentWindow@HostedApplication@@UEAAJPEAUHWND__@@@Z @ 0x1800C0DD0 (-SetParentWindow@HostedApplication@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetPosition@HostedApplication@@UEAAJPEBUtagRECT@@@Z @ 0x1800C0F00 (-SetPosition@HostedApplication@@UEAAJPEBUtagRECT@@@Z.c)
 *     ?SetWindowOwner@HostedApplication@@UEAAJPEAUHWND__@@@Z @ 0x1800C10B0 (-SetWindowOwner@HostedApplication@@UEAAJPEAUHWND__@@@Z.c)
 *     _lambda_186c7cb264a1846195a212b0d93d2aa0_::operator() @ 0x18012EE4C (_lambda_186c7cb264a1846195a212b0d93d2aa0_--operator().c)
 *     ?HideComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x18012F6F0 (-HideComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x180249870 (-_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     ?_MoveToBand@NotesManager@@AEAAJW4ZBID@@@Z @ 0x18027691C (-_MoveToBand@NotesManager@@AEAAJW4ZBID@@@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18027A4AC (-_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
        _QWORD *a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*a1)(*a1, &GUID_e67b82e2_7249_4743_98e4_2ac1c012e15f, a2);
}
