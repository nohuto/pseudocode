/*
 * XREFs of s_PerformAction_1 @ 0x18043CA08
 * Callers:
 *     SettingsInvokeHelper__lambda_a393e406126a96f48ceac14d37fa5838___::Invoke @ 0x18043C9F0 (SettingsInvokeHelper__lambda_a393e406126a96f48ceac14d37fa5838___--Invoke.c)
 * Callees:
 *     McTemplateU0q @ 0x18002F3A0 (McTemplateU0q.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall s_PerformAction_1(__int64 a1, unsigned int a2, __int64 a3)
{
  int v4; // ebx
  _QWORD *v6; // rax
  void *v7; // rdi

  v4 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_Launch_SettingsCommand_Start, a2);
  _InterlockedOr64((volatile signed __int64 *)&CSettingsSqm::_sPaneUsage, 0x80000uLL);
  v6 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( !v6 )
  {
    v4 = -2147024882;
    goto LABEL_10;
  }
  *v6 = a1;
  *((_DWORD *)v6 + 2) = v4;
  if ( v4 >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 296LL))(a3);
    if ( QueueUserWorkItem(
           (LPTHREAD_START_ROUTINE)lambda_e592cd81192e7097e2f755fb15a9f5ab_::_lambda_invoker_cdecl_,
           v7,
           0) )
    {
      v4 = 0;
      goto LABEL_10;
    }
    v4 = -2147467259;
  }
  operator delete(v7);
LABEL_10:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Settings_Launch_SettingsCommand_Stop,
      (unsigned int)v4);
}
