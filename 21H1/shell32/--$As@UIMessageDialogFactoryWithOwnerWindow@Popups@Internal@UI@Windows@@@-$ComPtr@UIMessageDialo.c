/*
 * XREFs of ??$As@UIMessageDialogFactoryWithOwnerWindow@Popups@Internal@UI@Windows@@@?$ComPtr@UIMessageDialogFactory@Popups@UI@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIMessageDialogFactoryWithOwnerWindow@Popups@Internal@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69B5B11B
 * Callers:
 *     ?RuntimeClassInitialize@CMessageDialogHelper@@QAEJPAUHWND__@@W4ActivationType@1@_N@Z @ 0x69B5CAC2 (-RuntimeClassInitialize@CMessageDialogHelper@@QAEJPAUHWND__@@W4ActivationType@1@_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<Windows::UI::Popups::IMessageDialogFactory>::As<Windows::UI::Internal::Popups::IMessageDialogFactoryWithOwnerWindow>(
        _DWORD ***this,
        int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_b83e0e2f_5dfd_4492_acb4_e96c848b6fab, a2);
}
