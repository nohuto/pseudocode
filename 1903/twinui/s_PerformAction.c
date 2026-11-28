/*
 * XREFs of s_PerformAction @ 0x18038726C
 * Callers:
 *     SettingsInvokeHelper__lambda_b619fd2409beff434e2a7f791af964b9___::Invoke @ 0x180387250 (SettingsInvokeHelper__lambda_b619fd2409beff434e2a7f791af964b9___--Invoke.c)
 * Callees:
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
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

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &Accounts_Launch_ProviderCommand_Start, (const _GUID *)uiIndex);
  v8 = operator new(0x10uLL, &std::nothrow);
  v9 = 0;
  v10 = v8;
  if ( v8 )
  {
    *v8 = hwndApplication;
    *((_DWORD *)v8 + 3) = uiIndex;
    *((_BYTE *)v8 + 8) = eType == AT_NONE;
    pOwner->Destroy(pOwner);
    if ( !QueueUserWorkItem(lambda_8a9ced8c9015d6faee9eac4da21e7ca9_::_lambda_invoker_cdecl_, v10, 0) )
    {
      v9 = -2147467259;
      operator delete(v10);
    }
  }
  else
  {
    v9 = -2147024882;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &Accounts_Launch_ProviderCommand_Stop, (const _GUID *)v9);
}
