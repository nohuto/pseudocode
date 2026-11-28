/*
 * XREFs of ??$As@UIRowsetPrioritization@@@?$ComPtr@UIRowsetLocate@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIRowsetPrioritization@@@WRL@Microsoft@@@Details@12@@Z @ 0x69AA6A6B
 * Callers:
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AAE?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x69AAA15C (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AAE-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IRowsetLocate>::As<IRowsetPrioritization>(_DWORD ***this, int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_42811652_079d_481b_87a2_09a69ecc5f44, a2);
}
