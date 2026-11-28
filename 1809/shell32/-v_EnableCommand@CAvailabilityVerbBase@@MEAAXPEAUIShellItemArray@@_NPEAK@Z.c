/*
 * XREFs of ?v_EnableCommand@CAvailabilityVerbBase@@MEAAXPEAUIShellItemArray@@_NPEAK@Z @ 0x1803C3230
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnableCommandHelper@CAvailabilityVerbBase@@IEAAJPEAUIShellItemArray@@PEAK@Z @ 0x1803C0C98 (-EnableCommandHelper@CAvailabilityVerbBase@@IEAAJPEAUIShellItemArray@@PEAK@Z.c)
 */

void __fastcall CAvailabilityVerbBase::v_EnableCommand(
        CAvailabilityVerbBase *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 2;
  v4 = CAvailabilityVerbBase::EnableCommandHelper(this, a2, a4);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C8,
      (__int64)"shell\\shell32\\syncrootverbs.cpp",
      (const char *)(unsigned int)v4);
}
