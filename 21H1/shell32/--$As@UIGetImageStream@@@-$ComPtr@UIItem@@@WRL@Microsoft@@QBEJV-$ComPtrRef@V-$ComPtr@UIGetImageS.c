/*
 * XREFs of ??$As@UIGetImageStream@@@?$ComPtr@UIItem@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIGetImageStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC5200
 * Callers:
 *     ?_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AAEJHPAPAUIInspectable@@@Z @ 0x69BCD73B (-_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AAEJHPAPAUIInspectable@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IItem>::As<IGetImageStream>(_DWORD ***this, int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_26ef8424_594f_412c_beff_f0e7ab1e1785, a2);
}
