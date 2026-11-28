/*
 * XREFs of ??$As@UIDuiThreadRef@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDuiThreadRef@@@WRL@Microsoft@@@Details@12@@Z @ 0x698AF2BD
 * Callers:
 *     ?SHKeepDUIInitializedForThread@@YGJI@Z @ 0x698AF263 (-SHKeepDUIInitializedForThread@@YGJI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IUnknown>::As<IDuiThreadRef>(_DWORD *this, int *a2)
{
  int v3; // edx

  v3 = *a2;
  if ( *a2 )
  {
    *a2 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_579a764c_43dd_4362_bb67_5fa8b4a41315,
           a2);
}
