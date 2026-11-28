/*
 * XREFs of ??$As@UIMarshal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIMarshal@@@WRL@Microsoft@@@Details@12@@Z @ 0x69905B37
 * Callers:
 *     ??0FtmBase@WRL@Microsoft@@QAE@XZ @ 0x69905AD0 (--0FtmBase@WRL@Microsoft@@QAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IAEKXZ @ 0x69956B20 (-InternalRelease@-$ComPtr@UIMarshal@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IUnknown>::As<IMarshal>(_DWORD ***this, int a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int))***this;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_00000003_0000_0000_c000_000000000046, a2);
}
