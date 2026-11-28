/*
 * XREFs of ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x69AB6D3B
 * Callers:
 *     ?PostAppResetToast@@YGJPBG00@Z @ 0x69AB9381 (-PostAppResetToast@@YGJPBG00@Z.c)
 *     ?_ExportDefaultAssociations@@YGJAAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PAUAssociationElement@@@@@@@Z @ 0x69BD8092 (-_ExportDefaultAssociations@@YGJAAV-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimpl.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(_DWORD ***this, int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, a2);
}
