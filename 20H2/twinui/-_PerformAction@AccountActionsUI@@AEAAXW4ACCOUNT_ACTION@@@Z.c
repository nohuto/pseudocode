/*
 * XREFs of ?_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z @ 0x180357AEC
 * Callers:
 *     ?OnEvent@AccountActionsUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180357370 (-OnEvent@AccountActionsUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180118004 (McTemplateU0q_EventWriteTransfer.c)
 *     ?_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z @ 0x1803577B0 (-_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z.c)
 */

void __fastcall AccountActionsUI::_PerformAction(__int64 a1, int a2)
{
  const EVENT_DESCRIPTOR *v4; // rdx
  int v5; // edx
  int v6; // edi
  _QWORD *v7; // rax
  void *v8; // rsi
  const EVENT_DESCRIPTOR *v9; // rdx

  if ( *(_DWORD *)(a1 + 220) == 1 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v4 = (const EVENT_DESCRIPTOR *)&Accounts_Launch_AccountCommand_Start;
LABEL_6:
      McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, v4, *(unsigned int *)(a1 + 288));
    }
  }
  else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v4 = (const EVENT_DESCRIPTOR *)&Accounts_Launch_CredentialCommand_Start;
    goto LABEL_6;
  }
  v5 = *(_DWORD *)(a1 + 220);
  if ( v5 == 1
    || a2 != 2
    || (v6 = AccountActionsUI::_DeleteCredential(
               *(HWND *)(*(_QWORD *)(a1 + 272) + 24LL),
               v5,
               *(_QWORD *)(a1 + 224),
               *(_QWORD *)(a1 + 248)),
        v6 >= 0) )
  {
    v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( v7 )
    {
      *v7 = *(_QWORD *)(*(_QWORD *)(a1 + 272) + 24LL);
      *((_DWORD *)v7 + 3) = a2;
      *((_DWORD *)v7 + 2) = *(_DWORD *)(a1 + 288);
      *((_DWORD *)v7 + 4) = *(_DWORD *)(a1 + 220);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 280) + 296LL))(*(_QWORD *)(a1 + 280));
      if ( QueueUserWorkItem(
             (LPTHREAD_START_ROUTINE)lambda_4e067ccf797240fff305481779d6d478_::_lambda_invoker_cdecl_,
             v8,
             0) )
      {
        v6 = 0;
      }
      else
      {
        v6 = -2147467259;
        operator delete(v8);
      }
    }
    else
    {
      v6 = -2147024882;
    }
  }
  if ( *(_DWORD *)(a1 + 220) == 1 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
      return;
    v9 = (const EVENT_DESCRIPTOR *)&Accounts_Launch_AccountCommand_Stop;
  }
  else
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
      return;
    v9 = (const EVENT_DESCRIPTOR *)&Accounts_Launch_CredentialCommand_Stop;
  }
  McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, v9, (unsigned int)v6);
}
