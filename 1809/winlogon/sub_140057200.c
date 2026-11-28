/*
 * XREFs of sub_140057200 @ 0x140057200
 * Callers:
 *     sub_14002ECE4 @ 0x14002ECE4 (sub_14002ECE4.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 */

ULONG64 sub_140057200()
{
  ULONG v0; // eax
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+20h] [rbp-98h] BYREF

  memset(&Properties, 0, sizeof(Properties));
  Properties.Wnode.BufferSize = 120;
  Properties.Wnode.Flags = 0x20000;
  v0 = ControlTraceW(0LL, InstanceName, &Properties, 0);
  if ( !v0 || v0 == 234 )
    return Properties.Wnode.HistoricalContext;
  else
    return 0LL;
}
