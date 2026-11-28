/*
 * XREFs of ?Initialize@ErrorToastInfo@@QEAAJAEBU_GUID@@W4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@PEAVCRunningShareUI@@@Z @ 0x18038CF7C
 * Callers:
 *     ?_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x18038D068 (-_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall ErrorToastInfo::Initialize(
        ErrorToastInfo *this,
        const _GUID *uxSurfaceCLSIDIn,
        __MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001 uxSurfaceIn,
        CRunningShareUI *pRSUI)
{
  TIMER_INFO *v7; // rax
  TIMER_INFO *v8; // rbx
  TIMER_INFO *obj; // rcx

  this->uxSurfaceCLSID = *uxSurfaceCLSIDIn;
  v7 = (TIMER_INFO *)operator new(0x10uLL, &std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    v7->pRSUI = pRSUI;
    v7->uxSurface = uxSurfaceIn;
  }
  else
  {
    v8 = 0LL;
  }
  obj = this->spTimerInfo._obj;
  this->spTimerInfo._obj = 0LL;
  operator delete(obj);
  this->spTimerInfo._obj = v8;
  return v8 == 0LL ? 0x8007000E : 0;
}
