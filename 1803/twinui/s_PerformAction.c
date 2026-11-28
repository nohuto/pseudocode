/*
 * XREFs of s_PerformAction @ 0x180305274
 * Callers:
 *     SettingsInvokeHelper__lambda_b5abd7ae5b9570bcb9fa457126bda3c2___::Invoke @ 0x180305260 (SettingsInvokeHelper__lambda_b5abd7ae5b9570bcb9fa457126bda3c2___--Invoke.c)
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall s_PerformAction(__int64 a1, int a2, int a3, __int64 a4)
{
  _QWORD *v8; // rax
  int v9; // ebx
  void *v10; // rdi

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Accounts_Launch_ProviderCommand_Start, a2);
  v8 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = 0;
  v10 = v8;
  if ( v8 )
  {
    *v8 = a1;
    *((_DWORD *)v8 + 3) = a2;
    *((_BYTE *)v8 + 8) = a3 == 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 296LL))(a4);
    if ( !QueueUserWorkItem(
            (LPTHREAD_START_ROUTINE)lambda_b61de346f455153bf80e2a36c96f79c6_::_lambda_invoker_cdecl_,
            v10,
            0) )
    {
      v9 = -2147467259;
      operator delete(v10);
    }
  }
  else
  {
    v9 = -2147024882;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Accounts_Launch_ProviderCommand_Stop, v9);
}
