/*
 * XREFs of ??$As@UIDetachableAlternatives@@@?$ComPtr@UIQueryWithLinguisticAlternatives@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDetachableAlternatives@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BDB465
 * Callers:
 *     ?_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AAEXXZ @ 0x69BDCFA3 (-_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IQueryWithLinguisticAlternatives>::As<IDetachableAlternatives>(
        _DWORD ***this,
        int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_0c30eaaa_3f0e_498c_a945_eaf953341f8d, a2);
}
