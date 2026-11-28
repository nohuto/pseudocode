/*
 * XREFs of ??$As@UIObjectWithAssociationElement@@@?$ComPtr@UIContextMenu@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIObjectWithAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x69AB6D6B
 * Callers:
 *     ?CreateInvoker@CAssocHandler@@UAGJPAUIDataObject@@PAPAUIAssocHandlerInvoker@@@Z @ 0x69AB7C40 (-CreateInvoker@CAssocHandler@@UAGJPAUIDataObject@@PAPAUIAssocHandlerInvoker@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IContextMenu>::As<IObjectWithAssociationElement>(_DWORD ***this, int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_e157c3a1_a532_4de2_9480_1452b7426eee, a2);
}
