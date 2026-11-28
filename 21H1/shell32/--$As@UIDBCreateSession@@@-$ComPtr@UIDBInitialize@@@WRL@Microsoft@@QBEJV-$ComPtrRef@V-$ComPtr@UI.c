/*
 * XREFs of ??$As@UIDBCreateSession@@@?$ComPtr@UIDBInitialize@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDBCreateSession@@@WRL@Microsoft@@@Details@12@@Z @ 0x69A6CF42
 * Callers:
 *     ?GetWindowsSearchCommandObj@@YGJABU_GUID@@PAPAX@Z @ 0x69A6E71C (-GetWindowsSearchCommandObj@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IDBInitialize>::As<IDBCreateSession>(_DWORD ***this, int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_0c733a5d_2a1c_11ce_ade5_00aa0044773d, a2);
}
