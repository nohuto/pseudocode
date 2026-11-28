/*
 * XREFs of ?Unregister@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@K@Z @ 0x180068F70
 * Callers:
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x180068C2C (-GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z.c)
 * Callees:
 *     ?Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z @ 0x180069E70 (-Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z.c)
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z @ 0x18006A078 (-IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::Unregister(
        CBrowserProgressAggregatorConnector *this,
        const struct _GUID *a2,
        unsigned int a3)
{
  int IsCurrentSession; // ebx
  int v8; // [rsp+30h] [rbp+8h] BYREF

  IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(
                       *((CBrowserProgressAggregator **)this + 10),
                       *((_DWORD *)this + 19),
                       &v8);
  if ( IsCurrentSession >= 0 && v8 )
    CBrowserProgressAggregator::Unregister(*((CBrowserProgressAggregator **)this + 10), a2, a3);
  return (unsigned int)IsCurrentSession;
}
