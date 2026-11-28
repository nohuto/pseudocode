/*
 * XREFs of ??$As@UIChangeNotifySource@@@?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@Details@12@@Z @ 0x69966218
 * Callers:
 *     ?InitCloudFilesInterruptSource@CChangeNotify@@AAEJXZ @ 0x69966135 (-InitCloudFilesInterruptSource@CChangeNotify@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IChangeNotifySource>::As<IChangeNotifySource>(_DWORD ***this, int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd, a2);
}
