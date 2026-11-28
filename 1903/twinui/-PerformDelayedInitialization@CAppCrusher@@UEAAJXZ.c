/*
 * XREFs of ?PerformDelayedInitialization@CAppCrusher@@UEAAJXZ @ 0x1800497F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CAppCrusher::PerformDelayedInitialization(CAppCrusher *this)
{
  _RTL_SRWLOCK *ppv; // rbx
  void *Ptr; // rcx
  HRESULT result; // eax

  ppv = &this->_eventListeners._lock;
  Ptr = this->_eventListeners._lock.Ptr;
  if ( Ptr )
  {
    ppv->Ptr = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  result = CoCreateInstance(&CLSID_ShellTaskScheduler, 0LL, 1u, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, &ppv->Ptr);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppv->Ptr + 48LL))(
             ppv->Ptr,
             1LL,
             4294967294LL);
  return result;
}
