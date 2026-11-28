/*
 * XREFs of ?OnSettingSet@CAdvancedDlgEventListener@@UEAAXK@Z @ 0x18044F650
 * Callers:
 *     <none>
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18018DEEC (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 */

void __fastcall CAdvancedDlgEventListener::OnSettingSet(CAdvancedDlgEventListener *this, int a2, __int64 a3)
{
  _DWORD *v4; // rax
  GUID *v5; // rax
  int v6; // [rsp+30h] [rbp-18h]

  v4 = &unk_1805A0F98;
  while ( *v4 != a2 )
  {
    v4 += 2;
    if ( v4 == (_DWORD *)&unk_1805A0FC0 )
      goto LABEL_6;
  }
  v6 = 0;
  _Fire_CommandHandlerInvokeTelemetry(v4[1], 6u, a3, 2, 0LL, 0LL, v6);
LABEL_6:
  v5 = (GUID *)&unk_1805A0FC0;
  while ( v5->Data1 != a2 )
  {
    v5 = (GUID *)((char *)v5 + 8);
    if ( v5 == &GUID_c7310722_ac80_11d1_8df3_00c04fb6ef4f )
      return;
  }
  BroadcastNavPaneSettingChangeAsync(*(unsigned int *)&v5->Data2);
}
