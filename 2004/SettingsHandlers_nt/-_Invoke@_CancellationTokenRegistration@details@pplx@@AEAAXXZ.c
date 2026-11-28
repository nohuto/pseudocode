/*
 * XREFs of ?_Invoke@_CancellationTokenRegistration@details@pplx@@AEAAXXZ @ 0x18004E3C4
 * Callers:
 *     ?_Exec@?$_CancellationTokenCallback@V_lambda_9e97c7f183c14d5d1fd709d10b418904_@@@details@pplx@@MEAAXXZ @ 0x1800F9800 (-_Exec@-$_CancellationTokenCallback@V_lambda_9e97c7f183c14d5d1fd709d10b418904_@@@details@pplx@@M.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall pplx::details::_CancellationTokenRegistration::_Invoke(
        pplx::details::_CancellationTokenRegistration *this)
{
  DWORD CurrentThreadId; // edi
  signed __int32 v3; // eax

  CurrentThreadId = GetCurrentThreadId();
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)this + 4, CurrentThreadId, 0) )
  {
    (*(void (__fastcall **)(pplx::details::_CancellationTokenRegistration *))(*(_QWORD *)this + 16LL))(this);
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)this + 4, 3, CurrentThreadId);
    if ( CurrentThreadId != v3 )
      CurrentThreadId = v3;
    if ( CurrentThreadId == 2 )
      SetEvent(**((HANDLE **)this + 3));
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(pplx::details::_CancellationTokenRegistration *))(*(_QWORD *)this + 8LL))(this);
}
