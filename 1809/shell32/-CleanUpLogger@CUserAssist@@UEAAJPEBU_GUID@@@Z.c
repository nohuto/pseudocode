/*
 * XREFs of ?CleanUpLogger@CUserAssist@@UEAAJPEBU_GUID@@@Z @ 0x1804C3A70
 * Callers:
 *     ?UpdateLoggerState@CUserAssist@@UEAAJI@Z @ 0x1804C3EC0 (-UpdateLoggerState@CUserAssist@@UEAAJI@Z.c)
 * Callees:
 *     _GetGrpLog @ 0x180013FCC (_GetGrpLog.c)
 */

__int64 __fastcall CUserAssist::CleanUpLogger(CUserAssist *this, struct _GUID *a2)
{
  CUADBLog *GrpLog; // rax

  GrpLog = (CUADBLog *)GetGrpLog(a2);
  if ( GrpLog )
    return CUADBLog::CleanUpLog(GrpLog);
  else
    return 2147500037LL;
}
