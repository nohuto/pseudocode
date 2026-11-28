/*
 * XREFs of ??$As@UISyncRootManagerPriv@@@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UISyncRootManagerPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x69A794BE
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AAEHW4LOWDISK_STATE@@@Z @ 0x6995A8FB (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AAEHW4LOWDISK_STATE@@@Z.c)
 *     ??R_lambda_0d096d50e0f651bb6a842a038d61881a_@@QAEJXZ @ 0x6998B0D0 (--R_lambda_0d096d50e0f651bb6a842a038d61881a_@@QAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<ISyncRootManager>::As<ISyncRootManagerPriv>(_DWORD ***this, int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_a2ceecd8_bae5_49ed_939b_cd07bf7b02ad, a2);
}
