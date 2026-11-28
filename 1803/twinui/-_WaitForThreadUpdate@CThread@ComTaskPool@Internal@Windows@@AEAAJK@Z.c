/*
 * XREFs of ?_WaitForThreadUpdate@CThread@ComTaskPool@Internal@Windows@@AEAAJK@Z @ 0x18002EB88
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x18002ECB0 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 *     ?WaitForWork@CThread@ComTaskPool@Internal@Windows@@AEAAXK@Z @ 0x18005F8F0 (-WaitForWork@CThread@ComTaskPool@Internal@Windows@@AEAAXK@Z.c)
 * Callees:
 *     ?_DispatchMessage@CThread@ComTaskPool@Internal@Windows@@AEAAXPEAUtagMSG@@@Z @ 0x18002F470 (-_DispatchMessage@CThread@ComTaskPool@Internal@Windows@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CThread::_WaitForThreadUpdate(HANDLE *this, DWORD dwMilliseconds)
{
  unsigned int Error; // ebx
  tagMSG Msg; // [rsp+30h] [rbp-38h] BYREF

  if ( MsgWaitForMultipleObjectsEx(1u, this + 14, dwMilliseconds, 0x1CFFu, 6u) == -1 )
    Error = ResultFromKnownLastError();
  else
    Error = 0;
  while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
    Windows::Internal::ComTaskPool::CThread::_DispatchMessage((Windows::Internal::ComTaskPool::CThread *)this, &Msg);
  return Error;
}
