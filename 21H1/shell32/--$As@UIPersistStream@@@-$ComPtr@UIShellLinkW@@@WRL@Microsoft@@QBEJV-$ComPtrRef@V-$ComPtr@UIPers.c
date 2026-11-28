/*
 * XREFs of ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x698B0446
 * Callers:
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AAEJXZ @ 0x698AFBE2 (-_LoadOrInitExpandedState@CProperTreeHost@@AAEJXZ.c)
 *     ?_SaveExpandedState@CProperTreeHost@@AAEJXZ @ 0x698CB0FC (-_SaveExpandedState@CProperTreeHost@@AAEJXZ.c)
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AAEJPAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x69BE6B9F (-_SerializeAppInfo@CApplicationTileInformation@@AAEJPAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(_DWORD ***this, int a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int))***this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_00000109_0000_0000_c000_000000000046, a2);
}
