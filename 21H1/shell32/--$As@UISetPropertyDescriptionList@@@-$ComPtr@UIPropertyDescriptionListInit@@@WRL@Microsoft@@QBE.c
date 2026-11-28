/*
 * XREFs of ??$As@UISetPropertyDescriptionList@@@?$ComPtr@UIPropertyDescriptionListInit@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UISetPropertyDescriptionList@@@WRL@Microsoft@@@Details@12@@Z @ 0x69A59508
 * Callers:
 *     ?_InitializeColumnListWithEncryptionOwners@CTopViewDescription@@AAEJPBGPAUIPropertyBag@@@Z @ 0x698D9080 (-_InitializeColumnListWithEncryptionOwners@CTopViewDescription@@AAEJPBGPAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IPropertyDescriptionListInit>::As<ISetPropertyDescriptionList>(
        _DWORD ***this,
        int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_706db0c9_ebd7_4b5e_82cc_0fe1b932f455, a2);
}
