/*
 * XREFs of ??$As@UIObjectWithStorageProviderInfo@@@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@@Details@12@@Z @ 0x698FDCF9
 * Callers:
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x698FD939 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AAEHI@Z.c)
 *     ?CreateAssoc@CFileAssocList@@UAEJIABU_GUID@@PAPAX@Z @ 0x69AC0190 (-CreateAssoc@CFileAssocList@@UAEJIABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IAssociationElement>::As<IObjectWithStorageProviderInfo>(void **this, int *a2)
{
  int v2; // ecx
  int (__thiscall *v3)(_DWORD, void *, GUID *, int *); // ebx
  int (__thiscall ***v5)(_DWORD, void *, GUID *, int *); // [esp+8h] [ebp-4h]

  v5 = (int (__thiscall ***)(_DWORD, void *, GUID *, int *))*this;
  v2 = *a2;
  v3 = **v5;
  if ( *a2 )
  {
    *a2 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  return v3(v3, v5, &_GUID_f2de7931_44dd_46d7_8245_0cb9de200034, a2);
}
