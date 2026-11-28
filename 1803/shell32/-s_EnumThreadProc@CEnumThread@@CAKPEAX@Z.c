/*
 * XREFs of ?s_EnumThreadProc@CEnumThread@@CAKPEAX@Z @ 0x1803CFE70
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x180028F90 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     ?InternalResumeRT@CEnumThread@@UEAAJXZ @ 0x1803CC190 (-InternalResumeRT@CEnumThread@@UEAAJXZ.c)
 */

__int64 __fastcall CEnumThread::s_EnumThreadProc(CEnumThread *a1)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, &ShellTask_Enum_EnumThread_Start);
  if ( a1 )
  {
    CEnumThread::InternalResumeRT(a1);
    CRunnableTask::Release(a1);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, &ShellTask_Enum_EnumThread_Stop);
  return 0LL;
}
