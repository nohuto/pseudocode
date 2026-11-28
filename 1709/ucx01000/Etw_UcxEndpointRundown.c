/*
 * XREFs of Etw_UcxEndpointRundown @ 0x1C001B970
 * Callers:
 *     Etw_UcxDeviceTreeRundown @ 0x1C001B2A0 (Etw_UcxDeviceTreeRundown.c)
 * Callees:
 *     McTemplateK0pppn @ 0x1C001A900 (McTemplateK0pppn.c)
 *     McTemplateK0ppqp @ 0x1C001A990 (McTemplateK0ppqp.c)
 *     McTemplateK0ppqq @ 0x1C001AD54 (McTemplateK0ppqq.c)
 *     McTemplateK0ppq @ 0x1C001ADE4 (McTemplateK0ppq.c)
 */

NTSTATUS __fastcall Etw_UcxEndpointRundown(const GUID *a1, __int64 a2, __int64 a3, __int64 a4)
{
  NTSTATUS result; // eax
  __int64 v9; // rbx
  __int64 v10; // rbp
  __int64 v11; // r14
  __int64 v12; // rbx
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // [rsp+28h] [rbp-30h]
  __int64 v16; // [rsp+30h] [rbp-28h]

  result = (NTSTATUS)WPP_MAIN_CB.Queue.ListEntry.Flink;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
    result = McTemplateK0pppn(
               (__int64)a1,
               &UCX_ETW_EVENT_RUNDOWN_UCX_ENDPOINT_INFORMATION,
               a1,
               a2,
               *(_QWORD *)(a3 + 8),
               a3 + 16);
  LOBYTE(v9) = *(_BYTE *)(a3 + 672);
  v10 = 16LL;
  v11 = 16LL;
  do
  {
    v9 = ((_BYTE)v9 - 1) & 0xF;
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 0x100) != 0 )
    {
      LODWORD(v16) = *(_DWORD *)(a3 + 8 * v9 + 484);
      LODWORD(v15) = *(_DWORD *)(a3 + 8 * v9 + 480);
      result = McTemplateK0ppqq(
                 (__int64)a1,
                 &UCX_ETW_EVENT_RUNDOWN_UCX_ENDPOINT_STATE_MACHINE_TRANSITION,
                 a1,
                 *(_QWORD *)(a3 + 8),
                 a3 + 16,
                 v15,
                 v16);
    }
    --v11;
  }
  while ( v11 );
  LOBYTE(v12) = *(_BYTE *)(a3 + 673);
  do
  {
    v12 = ((_BYTE)v12 - 1) & 0xF;
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 0x100) != 0 )
    {
      LODWORD(v15) = *(_DWORD *)(a3 + 4 * v12 + 608);
      result = McTemplateK0ppq(
                 a3 + 16,
                 &UCX_ETW_EVENT_RUNDOWN_UCX_ENDPOINT_STATE_MACHINE_EVENT,
                 a1,
                 *(_QWORD *)(a3 + 8),
                 a3 + 16,
                 v15);
    }
    --v10;
  }
  while ( v10 );
  v13 = 0;
  if ( a4 && *(_DWORD *)(a4 + 4) )
  {
    do
    {
      result = (NTSTATUS)WPP_MAIN_CB.Queue.ListEntry.Flink;
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
      {
        v14 = *(_QWORD *)(a4 + 32);
        LODWORD(v15) = *(_DWORD *)(v14 + 72LL * v13 + 64);
        result = McTemplateK0ppqp(
                   a3 + 16,
                   &UCX_ETW_EVENT_RUNDOWN_UCX_STATIC_STREAM_INFORMATION,
                   a1,
                   a2,
                   a3 + 16,
                   v15,
                   v14 + 16 + 72LL * v13);
      }
      ++v13;
    }
    while ( v13 < *(_DWORD *)(a4 + 4) );
  }
  return result;
}
