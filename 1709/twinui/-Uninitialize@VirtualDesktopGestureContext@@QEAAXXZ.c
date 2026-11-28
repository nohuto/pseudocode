/*
 * XREFs of ?Uninitialize@VirtualDesktopGestureContext@@QEAAXXZ @ 0x18044FFF8
 * Callers:
 *     ?Cleanup@VirtualDesktopGestureHandler@@UEAAXXZ @ 0x18044D980 (-Cleanup@VirtualDesktopGestureHandler@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall VirtualDesktopGestureContext::Uninitialize(VirtualDesktopGestureContext *this)
{
  CCoSimpleArray<Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow> > > *p_m_windows; // rdi
  Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow> *parray; // rbx
  Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow> *v3; // rsi

  p_m_windows = &this->m_windows;
  parray = this->m_windows._parray;
  v3 = &parray[this->m_windows._celem];
  while ( parray != v3 )
  {
    DestroyWindow(parray->ptr_->_hwnd);
    ++parray;
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow>>>::RemoveAll(p_m_windows);
}
