/*
 * XREFs of ?CreateSplashScreenEvents@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F870
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CHostedApplicationActivationManager::CreateSplashScreenEvents(
        CHostedApplicationActivationManager *this,
        const _GUID *riid,
        void **ppv)
{
  LPVOID *p_hrActivation; // rbx
  __int64 v4; // rcx
  HRESULT result; // eax

  *ppv = 0LL;
  p_hrActivation = (LPVOID *)&this->_hrActivation;
  v4 = *(_QWORD *)&this->_hrActivation;
  if ( v4 )
  {
    *p_hrActivation = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  result = CoCreateInstance(
             &CLSID_SplashScreenEvents,
             0LL,
             1u,
             &GUID_0e8c8da1_11b5_4fad_975a_14f51015e07a,
             p_hrActivation);
  if ( result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)*p_hrActivation + 32LL))(*p_hrActivation);
    if ( result >= 0 )
      return (**(__int64 (__fastcall ***)(LPVOID, const _GUID *, void **))*p_hrActivation)(*p_hrActivation, riid, ppv);
  }
  return result;
}
