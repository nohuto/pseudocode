/*
 * XREFs of ?UpdateScreenEdges@CoverWindowAcc@@UEAAXXZ @ 0x180439A40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CoverWindowAcc::UpdateScreenEdges(CoverWindowAcc *this)
{
  HMONITOR v2; // rbx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ICoverWindowAcc>_vtbl *v3; // rcx
  __int64 v4; // rcx
  IRawElementProviderFragment *ptr; // rcx
  tagMONITORINFO mi; // [rsp+20h] [rbp-40h] BYREF
  int left; // [rsp+48h] [rbp-18h] BYREF
  int top; // [rsp+4Ch] [rbp-14h]
  int right; // [rsp+50h] [rbp-10h]
  int bottom; // [rsp+54h] [rbp-Ch]

  v2 = MonitorFromWindow((HWND)this->m_automationId._pszStringData, 0);
  if ( v2 )
  {
    mi.cbSize = 40;
    memset_0(&mi.rcMonitor, 0, 0x24uLL);
    if ( GetMonitorInfoW(v2, &mi) )
    {
      v3 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,ICoverWindowAcc>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,ICoverWindowAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IRawElementProviderSimple,IRawElementProviderFragment,IRawElementProviderFragmentRoot,ICoverWindowAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,ICoverWindowAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragmentRoot,ICoverWindowAcc>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ICoverWindowAcc>::ICoverWindowAcc::IUnknown::__vftable;
      top = mi.rcMonitor.top;
      left = mi.rcMonitor.left;
      right = mi.rcMonitor.left + 1;
      bottom = mi.rcMonitor.bottom;
      (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ICoverWindowAcc>_vtbl *, int *))v3->QueryInterface
       + 5))(
        v3,
        &left);
      v4 = *(_QWORD *)&this->gap20;
      left = mi.rcMonitor.left;
      right = mi.rcMonitor.right;
      bottom = mi.rcMonitor.top + 1;
      top = mi.rcMonitor.top;
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 40LL))(v4, &left);
      ptr = this->m_parent.ptr_;
      right = mi.rcMonitor.right;
      left = mi.rcMonitor.right - 1;
      top = mi.rcMonitor.top;
      bottom = mi.rcMonitor.bottom;
      ptr->get_BoundingRectangle(ptr, (UiaRect *)&left);
    }
  }
}
