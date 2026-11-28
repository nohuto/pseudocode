/*
 * XREFs of ??$As@UILinkTarget@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UILinkTarget@@@WRL@Microsoft@@@Details@12@@Z @ 0x69C6C67E
 * Callers:
 *     _anonymous_namespace_::GetTargetIdList @ 0x698F0A7A (_anonymous_namespace_--GetTargetIdList.c)
 *     ?SendToTarget@SendTo@FileExplorerTelemetry@@QAEXPAUIShellItem@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x69C6CF12 (-SendToTarget@SendTo@FileExplorerTelemetry@@QAEXPAUIShellItem@@W4EXPLORER_COMMAND_SQM_ID@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IShellLinkW>::As<ILinkTarget>(_DWORD ***this, int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_95e2a960_a4e4_4a71_bb4b_b07775b69cdd, a2);
}
