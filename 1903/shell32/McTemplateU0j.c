/*
 * XREFs of McTemplateU0j @ 0x18039B2FC
 * Callers:
 *     ?Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z @ 0x1800C1318 (-Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z.c)
 *     ?Register@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@PEAK@Z @ 0x1800C1468 (-Register@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@PEAK@Z.c)
 *     ?_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectUI@@@Z @ 0x1800E2AFC (-_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectU.c)
 * Callees:
 *     McGenEventWrite @ 0x18003448C (McGenEventWrite.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0j(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v5; // [rsp+40h] [rbp-28h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]

  v7 = 0;
  v5 = a3;
  v6 = 16;
  return McGenEventWrite(a1, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
}
