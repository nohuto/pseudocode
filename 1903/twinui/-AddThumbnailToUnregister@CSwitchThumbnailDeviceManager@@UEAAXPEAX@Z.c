/*
 * XREFs of ?AddThumbnailToUnregister@CSwitchThumbnailDeviceManager@@UEAAXPEAX@Z @ 0x18009D160
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AC68 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 */

void __fastcall CSwitchThumbnailDeviceManager::AddThumbnailToUnregister(
        CSwitchThumbnailDeviceManager *this,
        void *hThumb,
        Microsoft::WRL::ComPtr<IGITCookieObject> *a3)
{
  Microsoft::WRL::ComPtr<IDCompositionDesktopDevicePartner> *p_spDevice; // rbx
  Windows::UI::Composition::ICompositor *ptr; // rdx
  _QWORD *v6; // rdx

  p_spDevice = &this->_spDevice;
  ptr = (Windows::UI::Composition::ICompositor *)this->_spD3D11Device.ptr_;
  if ( ptr == this->m_compositor.ptr_
    && CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
         (CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *)&this->_spDevice,
         (unsigned __int64)&ptr->__vftable + 1,
         a3) < 0 )
  {
    DwmUnregisterThumbnail(hThumb);
  }
  else
  {
    v6 = &p_spDevice->ptr_[(__int64)p_spDevice[1].ptr_++].__vftable;
    if ( v6 )
      *v6 = hThumb;
  }
}
