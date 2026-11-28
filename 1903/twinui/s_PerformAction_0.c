/*
 * XREFs of s_PerformAction_0 @ 0x1803876C8
 * Callers:
 *     SettingsInvokeHelper__lambda_35ada134f71dcf261adcd76b23134818___::Invoke @ 0x1803876B0 (SettingsInvokeHelper__lambda_35ada134f71dcf261adcd76b23134818___--Invoke.c)
 * Callees:
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall s_PerformAction_0(HWND__ *hwndApplication, unsigned int uiIndex, IPopupBase *pOwner)
{
  _QWORD *v6; // rax
  unsigned int v7; // ebx
  void *v8; // rdi

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &Accounts_Launch_Command_Start, (const _GUID *)uiIndex);
  v6 = operator new(0x10uLL, &std::nothrow);
  v7 = 0;
  v8 = v6;
  if ( v6 )
  {
    *v6 = hwndApplication;
    *((_DWORD *)v6 + 2) = uiIndex;
    if ( !QueueUserWorkItem(lambda_2423b439aaaf49db6da76d79f9aff672_::_lambda_invoker_cdecl_, v6, 0) )
    {
      v7 = -2147467259;
      operator delete(v8);
    }
  }
  else
  {
    v7 = -2147024882;
  }
  pOwner->Destroy(pOwner);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &Accounts_Launch_Command_Stop, (const _GUID *)v7);
}
