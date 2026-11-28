/*
 * XREFs of ??$As@UIOplockNotifySource@@@?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@Details@12@@Z @ 0x69AB2761
 * Callers:
 *     ?_InsertInterruptSource@CChangeNotify@@AAEJPAUIChangeNotifySource@@PAUIShellItem@@HK@Z @ 0x6993AA93 (-_InsertInterruptSource@CChangeNotify@@AAEJPAUIChangeNotifySource@@PAUIShellItem@@HK@Z.c)
 *     ?RefreshInterruptHandle@CChangeNotify@@AAEXK@Z @ 0x69AB3DDD (-RefreshInterruptHandle@CChangeNotify@@AAEXK@Z.c)
 *     ?RefreshInterruptOplock@CChangeNotify@@AAEXK@Z @ 0x69AB3F11 (-RefreshInterruptOplock@CChangeNotify@@AAEXK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IChangeNotifySource>::As<IOplockNotifySource>(_DWORD ***this, int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_c4377cce_c8d9_491d_aed5_7ab935be7ea5, a2);
}
