/*
 * XREFs of s_PerformAction @ 0x1803B5E04
 * Callers:
 *     SettingsInvokeHelper__lambda_b5abd7ae5b9570bcb9fa457126bda3c2___::Invoke @ 0x1803B5DF0 (SettingsInvokeHelper__lambda_b5abd7ae5b9570bcb9fa457126bda3c2___--Invoke.c)
 * Callees:
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall s_PerformAction(
        HWND__ *hwndApplication,
        unsigned int uiIndex,
        ACCOUNT_CMD_TYPE eType,
        IPopupBase *pOwner)
{
  _QWORD *v8; // rax
  unsigned int v9; // ebx
  void *v10; // rdi

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &Accounts_Launch_ProviderCommand_Start, uiIndex);
  v8 = operator new(0x10uLL, &std::nothrow);
  v9 = 0;
  v10 = v8;
  if ( v8 )
  {
    *v8 = hwndApplication;
    *((_DWORD *)v8 + 3) = uiIndex;
    *((_BYTE *)v8 + 8) = eType == AT_NONE;
    pOwner->Destroy(pOwner);
    if ( !QueueUserWorkItem(lambda_99b263c518896dc3213988a25da892be_::_lambda_invoker_cdecl_, v10, 0) )
    {
      v9 = -2147467259;
      operator delete(v10);
    }
  }
  else
  {
    v9 = -2147024882;
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &Accounts_Launch_ProviderCommand_Stop, v9);
}
