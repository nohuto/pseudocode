/*
 * XREFs of ??$As@UIInitializeWithPropertyStore@@@?$ComPtr@UIExecuteCommand@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIInitializeWithPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BD953A
 * Callers:
 *     ?_ExecuteAppIDAndActivationContext@CExecuteAppIDAndActivationContext@@AAEJPBG0PAUIPropertyStore@@@Z @ 0x69BD9F2D (-_ExecuteAppIDAndActivationContext@CExecuteAppIDAndActivationContext@@AAEJPBG0PAUIPropertyStore@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IExecuteCommand>::As<IInitializeWithPropertyStore>(_DWORD ***this, int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_c3e12eb5_7d8d_44f8_b6dd_0e77b34d6de4, a2);
}
