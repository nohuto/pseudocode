/*
 * XREFs of s_PerformAction_1 @ 0x180456E08
 * Callers:
 *     SettingsInvokeHelper__lambda_be963c1975a55d2891aed7ce4d099891___::Invoke @ 0x180456DF0 (SettingsInvokeHelper__lambda_be963c1975a55d2891aed7ce4d099891___--Invoke.c)
 * Callees:
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall s_PerformAction_1(HWND__ *hwndApplication, int uiCommandIndex, IPopupBase *pOwner)
{
  int v4; // ebx
  _QWORD *v6; // rax
  void *v7; // rdi

  v4 = uiCommandIndex;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0q(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_Launch_SettingsCommand_Start,
      (const _GUID *)(unsigned int)uiCommandIndex);
  _InterlockedOr64((volatile signed __int64 *)&CSettingsSqm::_sPaneUsage, 0x80000uLL);
  v6 = operator new(0x10uLL, &std::nothrow);
  v7 = v6;
  if ( !v6 )
  {
    v4 = -2147024882;
    goto LABEL_10;
  }
  *v6 = hwndApplication;
  *((_DWORD *)v6 + 2) = v4;
  if ( v4 >= 0 )
  {
    pOwner->Destroy(pOwner);
    if ( QueueUserWorkItem(lambda_988a15dac2ca7ff520000724792020d4_::_lambda_invoker_cdecl_, v7, 0) )
    {
      v4 = 0;
      goto LABEL_10;
    }
    v4 = -2147467259;
  }
  operator delete(v7);
LABEL_10:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0q(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_Launch_SettingsCommand_Stop,
      (const _GUID *)(unsigned int)v4);
}
