/*
 * XREFs of ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800B1E64
 * Callers:
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x18003461C (-_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z.c)
 * Callees:
 *     ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z @ 0x18003434C (-_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA-AW4ACTIVATION_MODEL@@I@Z.c)
 *     ?_GetHandlerMultiSelectModel@CRegistryVerbsContextMenu@@AEAA?AW4MULTI_SELECT_MODEL@@IW4ACTIVATION_MODEL@@@Z @ 0x1800B1F74 (-_GetHandlerMultiSelectModel@CRegistryVerbsContextMenu@@AEAA-AW4MULTI_SELECT_MODEL@@IW4ACTIVATIO.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z @ 0x1802C5948 (-_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_SupportsSelectionMode(CRegistryVerbsContextMenu *this, unsigned int a2)
{
  unsigned int v2; // ebx
  char *v3; // r8
  __int64 v5; // rcx
  unsigned int v7; // edi
  unsigned int v8; // esi
  __int64 HandlerActivationModel; // r15
  unsigned int HandlerMultiSelectModel; // eax
  unsigned int v11; // r14d
  unsigned int v13; // [rsp+20h] [rbp-48h] BYREF
  __int64 v14; // [rsp+28h] [rbp-40h]

  v2 = 0;
  v3 = (char *)this + 96;
  v13 = 0;
  v5 = *((_QWORD *)this + 12);
  v14 = 0LL;
  v7 = 1;
  if ( v5 )
    goto LABEL_2;
  if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(
              *((_QWORD *)this + 11),
              &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
              v3) >= 0 )
  {
    v5 = *((_QWORD *)this + 12);
LABEL_2:
    v14 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v14 + 56LL))(v14, &v13);
  }
  v8 = v13;
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  HandlerActivationModel = (unsigned int)CRegistryVerbsContextMenu::_GetHandlerActivationModel((__int64)this, a2);
  HandlerMultiSelectModel = CRegistryVerbsContextMenu::_GetHandlerMultiSelectModel(this, a2, HandlerActivationModel);
  v11 = HandlerMultiSelectModel;
  if ( !HandlerMultiSelectModel )
  {
    LOBYTE(v2) = v8 == 1;
    return v2;
  }
  if ( !(unsigned int)_PredictReasonableImpact(v8, HandlerMultiSelectModel, (unsigned int)HandlerActivationModel) )
    return v2;
  if ( v8 > 1 && !(_DWORD)HandlerActivationModel && v11 != 2 )
    return (unsigned int)CRegistryVerbsContextMenu::_AreSelectionCommandsUniform(this, a2, v8) != 0;
  return v7;
}
