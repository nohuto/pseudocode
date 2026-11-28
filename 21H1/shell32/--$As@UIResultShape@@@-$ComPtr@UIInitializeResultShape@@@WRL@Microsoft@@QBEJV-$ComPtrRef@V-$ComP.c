/*
 * XREFs of ??$As@UIResultShape@@@?$ComPtr@UIInitializeResultShape@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIResultShape@@@WRL@Microsoft@@@Details@12@@Z @ 0x69B10765
 * Callers:
 *     ?_QueryLinks@CCommonPlaceFolder@@CGJPAUIShellItem@@PAPAUIItemCollection@@@Z @ 0x69B1274E (-_QueryLinks@CCommonPlaceFolder@@CGJPAUIShellItem@@PAPAUIItemCollection@@@Z.c)
 *     ?GetPCSettingsResultsShape@@YGJPAPAUIResultShape@@@Z @ 0x69D01C4C (-GetPCSettingsResultsShape@@YGJPAPAUIResultShape@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IInitializeResultShape>::As<IResultShape>(void **this, int *a2)
{
  int v2; // ecx
  int (__thiscall *v3)(_DWORD, void *, GUID *, int *); // ebx
  int (__thiscall ***v5)(_DWORD, void *, GUID *, int *); // [esp+8h] [ebp-4h]

  v5 = (int (__thiscall ***)(_DWORD, void *, GUID *, int *))*this;
  v2 = *a2;
  v3 = **v5;
  if ( *a2 )
  {
    *a2 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  return v3(v3, v5, &_GUID_6bc63938_8254_4965_9680_565933185060, a2);
}
