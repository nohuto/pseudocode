/*
 * XREFs of ??$As@UITfRangeACP@@@?$ComPtr@UITfRange@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UITfRangeACP@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BDB4F5
 * Callers:
 *     ?_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AAEJPAPAGPAI1PAPAUITfRange@@@Z @ 0x69BDD3D5 (-_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AAEJPAPAGPAI1PAPAUITfRange@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<ITfRange>::As<ITfRangeACP>(_DWORD ***this, int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_057a6296_029b_4154_b79a_0d461d4ea94c, a2);
}
