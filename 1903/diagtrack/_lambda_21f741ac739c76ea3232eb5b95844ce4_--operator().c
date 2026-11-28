/*
 * XREFs of _lambda_21f741ac739c76ea3232eb5b95844ce4_::operator() @ 0x180284FC4
 * Callers:
 *     ?FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z @ 0x180284FEC (-FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_21f741ac739c76ea3232eb5b95844ce4_::operator()(_QWORD **a1, unsigned int a2)
{
  if ( a2 && (unsigned __int64)a2 + 2 < **a1 )
    return a2 + *a1[1];
  else
    return 0LL;
}
