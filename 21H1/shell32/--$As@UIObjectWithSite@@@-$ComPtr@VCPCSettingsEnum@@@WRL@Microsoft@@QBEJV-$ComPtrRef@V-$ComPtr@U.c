/*
 * XREFs of ??$As@UIObjectWithSite@@@?$ComPtr@VCPCSettingsEnum@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@@Details@12@@Z @ 0x69AA6A3B
 * Callers:
 *     ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AAEJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PAUISearchFolderItemFactory@@PAPAUIEnumIDList@@@Z @ 0x69AAA8EA (-_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AAEJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PAUISe.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<CPCSettingsEnum>::As<IObjectWithSite>(_DWORD ***this, int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352, a2);
}
