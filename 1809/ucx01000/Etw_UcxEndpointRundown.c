/*
 * XREFs of Etw_UcxEndpointRundown @ 0x1C001D01C
 * Callers:
 *     Etw_UcxDeviceTreeRundown @ 0x1C001C8EC (Etw_UcxDeviceTreeRundown.c)
 * Callees:
 *     McTemplateK0pppn @ 0x1C001BBD4 (McTemplateK0pppn.c)
 *     McTemplateK0ppq @ 0x1C001C048 (McTemplateK0ppq.c)
 *     McTemplateK0ppqp @ 0x1C001C0C4 (McTemplateK0ppqp.c)
 *     McTemplateK0ppqq @ 0x1C001C154 (McTemplateK0ppqq.c)
 */

ULONG __fastcall Etw_UcxEndpointRundown(struct _MCGEN_TRACE_CONTEXT *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
  ULONG result; // eax
  __int64 v10; // rdi
  __int64 v11; // rbp
  __int64 v12; // r14
  __int64 v13; // rdi
  unsigned int v14; // ebx
  struct _MCGEN_TRACE_CONTEXT *v15; // rcx
  __int64 v16; // [rsp+28h] [rbp-40h]
  __int64 v17; // [rsp+30h] [rbp-38h]

  v4 = a3 + 16;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
    result = McTemplateK0pppn(
               a1,
               &UCX_ETW_EVENT_RUNDOWN_UCX_ENDPOINT_INFORMATION,
               (const GUID *)a1,
               a2,
               *(_QWORD *)(a3 + 8),
               v4);
  LOBYTE(v10) = *(_BYTE *)(a3 + 672);
  v11 = 16LL;
  v12 = 16LL;
  do
  {
    v10 = ((_BYTE)v10 - 1) & 0xF;
    if ( (BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) & 1) != 0 )
    {
      LODWORD(v17) = *(_DWORD *)(a3 + 8 * v10 + 484);
      LODWORD(v16) = *(_DWORD *)(a3 + 8 * v10 + 480);
      result = McTemplateK0ppqq(
                 a1,
                 &UCX_ETW_EVENT_RUNDOWN_UCX_ENDPOINT_STATE_MACHINE_TRANSITION,
                 (const GUID *)a1,
                 *(_QWORD *)(a3 + 8),
                 v4,
                 v16,
                 v17);
    }
    --v12;
  }
  while ( v12 );
  LOBYTE(v13) = *(_BYTE *)(a3 + 673);
  do
  {
    v13 = ((_BYTE)v13 - 1) & 0xF;
    if ( (BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) & 1) != 0 )
    {
      LODWORD(v16) = *(_DWORD *)(a3 + 4 * v13 + 608);
      result = McTemplateK0ppq(
                 (struct _MCGEN_TRACE_CONTEXT *)(unsigned int)v16,
                 &UCX_ETW_EVENT_RUNDOWN_UCX_ENDPOINT_STATE_MACHINE_EVENT,
                 (const GUID *)a1,
                 *(_QWORD *)(a3 + 8),
                 v4,
                 v16);
    }
    --v11;
  }
  while ( v11 );
  v14 = 0;
  if ( a4 && *(_DWORD *)(a4 + 4) )
  {
    do
    {
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
      {
        v15 = *(struct _MCGEN_TRACE_CONTEXT **)(a4 + 32);
        LODWORD(v16) = v15[v14].EnableLevel;
        result = McTemplateK0ppqp(
                   v15,
                   &UCX_ETW_EVENT_RUNDOWN_UCX_STATIC_STREAM_INFORMATION,
                   (const GUID *)a1,
                   a2,
                   v4,
                   v16,
                   &v15[v14].MatchAnyKeyword);
      }
      ++v14;
    }
    while ( v14 < *(_DWORD *)(a4 + 4) );
  }
  return result;
}
