/*
 * XREFs of Etw_UcxEndpointRundown @ 0x1C001BD40
 * Callers:
 *     Etw_UcxDeviceTreeRundown @ 0x1C001B67C (Etw_UcxDeviceTreeRundown.c)
 * Callees:
 *     McTemplateK0pppn @ 0x1C001ACD8 (McTemplateK0pppn.c)
 *     McTemplateK0ppqp @ 0x1C001AD68 (McTemplateK0ppqp.c)
 *     McTemplateK0ppqq @ 0x1C001B12C (McTemplateK0ppqq.c)
 *     McTemplateK0ppq @ 0x1C001B1BC (McTemplateK0ppq.c)
 */

NTSTATUS __fastcall Etw_UcxEndpointRundown(const GUID *a1, __int64 a2, __int64 a3, __int64 a4)
{
  NTSTATUS result; // eax
  __int64 v5; // r12
  __int64 v10; // rdi
  __int64 v11; // rbp
  __int64 v12; // r14
  __int64 v13; // rdi
  unsigned int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // [rsp+28h] [rbp-40h]
  __int64 v17; // [rsp+30h] [rbp-38h]

  result = (NTSTATUS)WPP_MAIN_CB.Queue.ListEntry.Flink;
  v5 = a3 + 16;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
    result = McTemplateK0pppn(
               (__int64)a1,
               &UCX_ETW_EVENT_RUNDOWN_UCX_ENDPOINT_INFORMATION,
               a1,
               a2,
               *(_QWORD *)(a3 + 8),
               v5);
  LOBYTE(v10) = *(_BYTE *)(a3 + 672);
  v11 = 16LL;
  v12 = 16LL;
  do
  {
    v10 = ((_BYTE)v10 - 1) & 0xF;
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 0x100) != 0 )
    {
      LODWORD(v17) = *(_DWORD *)(a3 + 8 * v10 + 484);
      LODWORD(v16) = *(_DWORD *)(a3 + 8 * v10 + 480);
      result = McTemplateK0ppqq(
                 (__int64)a1,
                 &UCX_ETW_EVENT_RUNDOWN_UCX_ENDPOINT_STATE_MACHINE_TRANSITION,
                 a1,
                 *(_QWORD *)(a3 + 8),
                 v5,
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
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 0x100) != 0 )
    {
      LODWORD(v16) = *(_DWORD *)(a3 + 4 * v13 + 608);
      result = McTemplateK0ppq(
                 (unsigned int)v16,
                 &UCX_ETW_EVENT_RUNDOWN_UCX_ENDPOINT_STATE_MACHINE_EVENT,
                 a1,
                 *(_QWORD *)(a3 + 8),
                 v5,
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
      result = (NTSTATUS)WPP_MAIN_CB.Queue.ListEntry.Flink;
      if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 1) != 0 )
      {
        v15 = *(_QWORD *)(a4 + 32);
        LODWORD(v16) = *(_DWORD *)(v15 + 72LL * v14 + 64);
        result = McTemplateK0ppqp(
                   v15,
                   &UCX_ETW_EVENT_RUNDOWN_UCX_STATIC_STREAM_INFORMATION,
                   a1,
                   a2,
                   v5,
                   v16,
                   v15 + 16 + 72LL * v14);
      }
      ++v14;
    }
    while ( v14 < *(_DWORD *)(a4 + 4) );
  }
  return result;
}
