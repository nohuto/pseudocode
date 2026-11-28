/*
 * XREFs of s_PerformAction_0 @ 0x1803B6210
 * Callers:
 *     SettingsInvokeHelper__lambda_c10328902b2b2aa80269a2088dbf7fc4___::Invoke @ 0x1803B6200 (SettingsInvokeHelper__lambda_c10328902b2b2aa80269a2088dbf7fc4___--Invoke.c)
 * Callees:
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall s_PerformAction_0(HWND__ *hwndApplication, unsigned int uiIndex, IPopupBase *pOwner)
{
  _QWORD *v6; // rax
  unsigned int v7; // ebx
  void *v8; // rdi

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &Accounts_Launch_Command_Start, uiIndex);
  v6 = operator new(0x10uLL, &std::nothrow);
  v7 = 0;
  v8 = v6;
  if ( v6 )
  {
    *v6 = hwndApplication;
    *((_DWORD *)v6 + 2) = uiIndex;
    if ( !QueueUserWorkItem(
            (LPTHREAD_START_ROUTINE)lambda_bd572a2143a146bab4e8a2323a970ffb_::_lambda_invoker_cdecl_,
            v6,
            0) )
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
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &Accounts_Launch_Command_Stop, v7);
}
