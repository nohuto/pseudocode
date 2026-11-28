/*
 * XREFs of _lambda_ea98d60d4372e0ce8dad4bd5dd422eeb_::operator() @ 0x1801F1824
 * Callers:
 *     ?FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z @ 0x1801F1980 (-FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_ea98d60d4372e0ce8dad4bd5dd422eeb_::operator()(_QWORD **a1, unsigned int a2)
{
  if ( a2 && (unsigned __int64)a2 + 2 < **a1 )
    return a2 + *a1[1];
  else
    return 0LL;
}
