/*
 * XREFs of IsolationAwarePrivatezltRgCebPnQQeRff @ 0x180406A2C
 * Callers:
 *     CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY @ 0x180406470 (CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY.c)
 * Callees:
 *     IsolationAwarePrivatezlybNQyVOeNelJ @ 0x180406A80 (IsolationAwarePrivatezlybNQyVOeNelJ.c)
 */

FARPROC __fastcall IsolationAwarePrivatezltRgCebPnQQeRff(const IsolationAwarePrivate_pBAFGnAG_zBqHyr_vAsB *c, IsolationAwarePrivate_zHGnoyr_zBqHyr_vAsB *m, const char *ProcName)
{
  HMODULE WinbaseIsolationAwarePrivateybNQRQzbQhYR; // rax
  __int64 v4; // rbx

  WinbaseIsolationAwarePrivateybNQRQzbQhYR = `CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY'::`2'::m.WinbaseIsolationAwarePrivateybNQRQzbQhYR;
  v4 = 0LL;
  if ( `CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY'::`2'::m.WinbaseIsolationAwarePrivateybNQRQzbQhYR )
    return GetProcAddress(WinbaseIsolationAwarePrivateybNQRQzbQhYR, "LoadIconWithScaleDown");
  WinbaseIsolationAwarePrivateybNQRQzbQhYR = IsolationAwarePrivatezlybNQyVOeNelJ(`CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY'::`2'::c.WinbaseIsolationAwarePrivateANZRJ);
  if ( WinbaseIsolationAwarePrivateybNQRQzbQhYR )
  {
    `CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY'::`2'::m.WinbaseIsolationAwarePrivateybNQRQzbQhYR = WinbaseIsolationAwarePrivateybNQRQzbQhYR;
    return GetProcAddress(WinbaseIsolationAwarePrivateybNQRQzbQhYR, "LoadIconWithScaleDown");
  }
  return (FARPROC)v4;
}
