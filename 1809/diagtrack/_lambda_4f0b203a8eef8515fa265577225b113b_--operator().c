/*
 * XREFs of _lambda_4f0b203a8eef8515fa265577225b113b_::operator() @ 0x18025C6BC
 * Callers:
 *     ?FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z @ 0x18025C820 (-FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_4f0b203a8eef8515fa265577225b113b_::operator()(_QWORD **a1, unsigned int a2)
{
  if ( a2 && (unsigned __int64)a2 + 2 < **a1 )
    return a2 + *a1[1];
  else
    return 0LL;
}
