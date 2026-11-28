/*
 * XREFs of ?PerformDelayedInitialization@CAppCrusher@@UEAAJXZ @ 0x180070460
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CAppCrusher::PerformDelayedInitialization(CAppCrusher *this)
{
  LPVOID *ppv; // rbx
  unsigned __int64 celem; // rcx
  HRESULT result; // eax

  ppv = (LPVOID *)&this->_eventListeners._rgspCallbacks._celem;
  celem = this->_eventListeners._rgspCallbacks._celem;
  if ( celem )
  {
    *ppv = 0LL;
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)celem + 16LL))(celem);
  }
  result = CoCreateInstance(&CLSID_ShellTaskScheduler, 0LL, 1u, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, ppv);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)*ppv + 48LL))(*ppv, 1LL, 4294967294LL);
  return result;
}
