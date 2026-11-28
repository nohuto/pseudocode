/*
 * XREFs of s_PerformAction_0 @ 0x180305680
 * Callers:
 *     SettingsInvokeHelper__lambda_c10328902b2b2aa80269a2088dbf7fc4___::Invoke @ 0x180305670 (SettingsInvokeHelper__lambda_c10328902b2b2aa80269a2088dbf7fc4___--Invoke.c)
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall s_PerformAction_0(__int64 a1, int a2, __int64 a3)
{
  _QWORD *v6; // rax
  int v7; // ebx
  void *v8; // rdi
  __int64 result; // rax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Accounts_Launch_Command_Start, a2);
  v6 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0;
  v8 = v6;
  if ( v6 )
  {
    *v6 = a1;
    *((_DWORD *)v6 + 2) = a2;
    if ( !QueueUserWorkItem(
            (LPTHREAD_START_ROUTINE)lambda_b1ef802dbc54370a55094ffb75189df4_::_lambda_invoker_cdecl_,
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
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 296LL))(a3);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    return McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Accounts_Launch_Command_Stop, v7);
  return result;
}
