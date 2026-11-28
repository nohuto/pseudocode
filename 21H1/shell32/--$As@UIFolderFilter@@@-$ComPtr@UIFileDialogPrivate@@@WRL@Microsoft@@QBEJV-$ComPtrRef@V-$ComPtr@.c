/*
 * XREFs of ??$As@UIFolderFilter@@@?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIFolderFilter@@@WRL@Microsoft@@@Details@12@@Z @ 0x698F8D04
 * Callers:
 *     ?_ConnectToView@CProperTreeHost@@AAEJH@Z @ 0x698B7B12 (-_ConnectToView@CProperTreeHost@@AAEJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IFileDialogPrivate>::As<IFolderFilter>(_DWORD ***this, int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_9cc22886_dc8e_11d2_b1d0_00c04f8eeb3e, a2);
}
