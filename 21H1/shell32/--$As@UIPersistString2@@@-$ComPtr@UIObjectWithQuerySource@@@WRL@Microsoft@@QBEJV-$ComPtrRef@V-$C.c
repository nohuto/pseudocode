/*
 * XREFs of ??$As@UIPersistString2@@@?$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPersistString2@@@WRL@Microsoft@@@Details@12@@Z @ 0x6996B007
 * Callers:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AAEJXZ @ 0x69928337 (-AddStateRepoVerbs@CRegistryVerbArray@@AAEJXZ.c)
 *     ?AssocElementCreateAndInitForOpenWith@@YGJABU_GUID@@PBGPAUHKEY__@@10PAPAX@Z @ 0x69AB78D6 (-AssocElementCreateAndInitForOpenWith@@YGJABU_GUID@@PBGPAUHKEY__@@10PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IObjectWithQuerySource>::As<IPersistString2>(_DWORD ***this, int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, a2);
}
