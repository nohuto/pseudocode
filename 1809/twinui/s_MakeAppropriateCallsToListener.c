/*
 * XREFs of s_MakeAppropriateCallsToListener @ 0x180083FB8
 * Callers:
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x18004CC48 (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___::Run @ 0x180083F30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___--Run.c)
 * Callees:
 *     McTemplateU0q @ 0x18002F3A0 (McTemplateU0q.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall s_MakeAppropriateCallsToListener(__int64 a1, __int64 a2, char a3, unsigned int a4, unsigned int a5)
{
  __int64 result; // rax

  if ( (a3 & 1) != 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q((__int64)&MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Immersive_Monitor_Added_External_Start, a5);
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, a2);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      result = McTemplateU0q(
                 (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
                 (__int64)&Immersive_Monitor_Added_External_Start,
                 a5);
  }
  if ( (a3 & 2) != 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q(
        (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&Immersive_Monitor_HandleDisplayChange_Start,
        a5);
    result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 32LL))(a1, a2, a4);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      return McTemplateU0q(
               (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
               (__int64)&Immersive_Monitor_HandleDisplayChange_Stop,
               a5);
  }
  return result;
}
