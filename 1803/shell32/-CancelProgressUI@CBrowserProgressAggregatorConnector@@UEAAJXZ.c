/*
 * XREFs of ?CancelProgressUI@CBrowserProgressAggregatorConnector@@UEAAJXZ @ 0x180069040
 * Callers:
 *     ?GIT_CancelProgressUI@@YAJK@Z @ 0x180068DAC (-GIT_CancelProgressUI@@YAJK@Z.c)
 * Callees:
 *     ?CancelProgressUI@CBrowserProgressAggregator@@QEAAJXZ @ 0x180069D98 (-CancelProgressUI@CBrowserProgressAggregator@@QEAAJXZ.c)
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z @ 0x18006A078 (-IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::CancelProgressUI(CBrowserProgressAggregatorConnector *this)
{
  int IsCurrentSession; // edi
  int v4; // [rsp+30h] [rbp+8h] BYREF

  IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(
                       *((CBrowserProgressAggregator **)this + 10),
                       *((_DWORD *)this + 19),
                       &v4);
  if ( IsCurrentSession >= 0 && v4 )
    CBrowserProgressAggregator::CancelProgressUI(*((CBrowserProgressAggregator **)this + 10));
  return (unsigned int)IsCurrentSession;
}
