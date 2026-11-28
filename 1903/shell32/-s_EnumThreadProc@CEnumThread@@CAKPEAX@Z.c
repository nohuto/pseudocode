/*
 * XREFs of ?s_EnumThreadProc@CEnumThread@@CAKPEAX@Z @ 0x18043DB70
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x18009AF00 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     ?InternalResumeRT@CEnumThread@@UEAAJXZ @ 0x180439A50 (-InternalResumeRT@CEnumThread@@UEAAJXZ.c)
 */

__int64 __fastcall CEnumThread::s_EnumThreadProc(CEnumThread *a1, __int64 a2, __int64 a3)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, &ShellTask_Enum_EnumThread_Start, a3);
  if ( a1 )
  {
    CEnumThread::InternalResumeRT(a1);
    CRunnableTask::Release(a1);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, &ShellTask_Enum_EnumThread_Stop, a3);
  return 0LL;
}
