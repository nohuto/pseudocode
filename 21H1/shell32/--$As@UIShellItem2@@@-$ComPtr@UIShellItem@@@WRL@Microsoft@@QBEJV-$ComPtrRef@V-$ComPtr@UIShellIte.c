/*
 * XREFs of ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x698C4BDD
 * Callers:
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@PAPAUIShellItem@@PAPAG43@Z @ 0x698C3F70 (-v_IsAcceptableTarget@CTaskbandPin@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(_DWORD ***this, int a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int))***this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, a2);
}
