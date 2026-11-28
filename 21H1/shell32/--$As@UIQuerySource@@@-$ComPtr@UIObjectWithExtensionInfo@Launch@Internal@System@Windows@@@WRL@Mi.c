/*
 * XREFs of ??$As@UIQuerySource@@@?$ComPtr@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIQuerySource@@@WRL@Microsoft@@@Details@12@@Z @ 0x69988300
 * Callers:
 *     ??R_lambda_e136b45ebc9464b6de8c6ab731fb6f33_@@QBEJXZ @ 0x69988A4D (--R_lambda_e136b45ebc9464b6de8c6ab731fb6f33_@@QBEJXZ.c)
 *     ?TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YG?AV?$ComPtr@UIQuerySource@@@WRL@Microsoft@@ABV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@34@PBG1@Z @ 0x69989524 (-TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YG-AV-$ComPtr@UIQuerySource@@@WRL@Microsof.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<Windows::System::Internal::Launch::IObjectWithExtensionInfo>::As<IQuerySource>(
        _DWORD ***this,
        int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, a2);
}
