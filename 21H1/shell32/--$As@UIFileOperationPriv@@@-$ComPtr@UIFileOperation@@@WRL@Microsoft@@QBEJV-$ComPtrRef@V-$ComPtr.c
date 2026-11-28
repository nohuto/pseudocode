/*
 * XREFs of ??$As@UIFileOperationPriv@@@?$ComPtr@UIFileOperation@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIFileOperationPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x69B329C0
 * Callers:
 *     ?GetLocalCopyDownloadFileOperations@@YGJPAUHWND__@@W4LCFLAGS@@PAPAUIFileOperation@@@Z @ 0x69B3373C (-GetLocalCopyDownloadFileOperations@@YGJPAUHWND__@@W4LCFLAGS@@PAPAUIFileOperation@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IFileOperation>::As<IFileOperationPriv>(_DWORD ***this, int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_6e6b51bb_09f7_41a4_a441_a0735a630db8, a2);
}
