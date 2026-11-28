/*
 * XREFs of IsDesktopBandWindow @ 0x180268620
 * Callers:
 *     IsImmersiveUICaller @ 0x180268674 (IsImmersiveUICaller.c)
 *     ?_ExecModernErrorDialogThreadProc@@YAKPEAX@Z @ 0x1802AB9D0 (-_ExecModernErrorDialogThreadProc@@YAKPEAX@Z.c)
 *     SHExecuteErrorMessageBox @ 0x1802ABFE0 (SHExecuteErrorMessageBox.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall IsDesktopBandWindow(__int64 a1)
{
  int WindowBand; // eax
  unsigned int v2; // ecx
  int v4; // [rsp+20h] [rbp-18h] BYREF

  WindowBand = GetWindowBand(a1, &v4);
  v2 = 0;
  if ( !WindowBand || v4 == 1 )
    return 1;
  return v2;
}
