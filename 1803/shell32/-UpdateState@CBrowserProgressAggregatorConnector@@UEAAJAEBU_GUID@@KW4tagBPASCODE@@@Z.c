/*
 * XREFs of ?UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x180068FD0
 * Callers:
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z @ 0x180068B48 (-GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z.c)
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x180068C2C (-GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z.c)
 * Callees:
 *     ?UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x180069F28 (-UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z.c)
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z @ 0x18006A078 (-IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::UpdateState(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  int IsCurrentSession; // ebx
  int v10; // [rsp+40h] [rbp+8h] BYREF

  IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(
                       *(CBrowserProgressAggregator **)(a1 + 80),
                       *(_DWORD *)(a1 + 76),
                       &v10);
  if ( IsCurrentSession >= 0 && v10 )
    CBrowserProgressAggregator::UpdateState(*(_QWORD *)(a1 + 80), a2, a3, a4);
  return (unsigned int)IsCurrentSession;
}
