/*
 * XREFs of ??$As@UIPropertyStore@@@?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x69A8543D
 * Callers:
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_ff8cea65ecb59a77d932b29b31eb18b7___ @ 0x6998F987 (IterateOverStorageProviderCustomStatesPropDesc__lambda_ff8cea65ecb59a77d932b29b31eb18b7___.c)
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_b696ae602b66d489d63d8a234cc84a56___ @ 0x699959B4 (IterateOverStorageProviderCustomStatesPropDesc__lambda_b696ae602b66d489d63d8a234cc84a56___.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>::As<IPropertyStore>(_DWORD ***this, int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, a2);
}
