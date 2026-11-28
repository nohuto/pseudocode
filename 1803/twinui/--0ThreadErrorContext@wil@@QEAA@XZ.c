/*
 * XREFs of ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004358C
 * Callers:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x180043538 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1801DF838 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z @ 0x1801E7A60 (-FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z.c)
 *     ?SetApplicationController@CInputDialExperienceManager@@UEAAJ_KE0E@Z @ 0x1801EC210 (-SetApplicationController@CInputDialExperienceManager@@UEAAJ_KE0E@Z.c)
 *     ?SuppressMenu@CInputDialExperienceManager@@UEAAJ_KE0@Z @ 0x1801EEBD0 (-SuppressMenu@CInputDialExperienceManager@@UEAAJ_KE0@Z.c)
 * Callees:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18003FA10 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 */

wil::ThreadErrorContext *__fastcall wil::ThreadErrorContext::ThreadErrorContext(wil::ThreadErrorContext *this)
{
  wil::ThreadErrorContext *v1; // rbx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  int v3; // edx
  __int64 v4; // rax

  v1 = this;
  LOBYTE(this) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(this);
  *(_QWORD *)v1 = ThreadLocalDataCache;
  if ( ThreadLocalDataCache )
  {
    *((_DWORD *)v1 + 3) = *((_DWORD *)ThreadLocalDataCache + 4);
    v3 = **((_DWORD **)ThreadLocalDataCache + 1);
    v4 = *(_QWORD *)v1;
    *((_DWORD *)v1 + 2) = v3;
    *(_DWORD *)(v4 + 16) = v3;
  }
  return v1;
}
