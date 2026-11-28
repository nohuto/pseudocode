/*
 * XREFs of ??1CRudeWindowManager@@UEAA@XZ @ 0x1802E1ECC
 * Callers:
 *     ??_ECRudeWindowManager@@UEAAPEAXI@Z @ 0x1802E2018 (--_ECRudeWindowManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x18002CD60 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ @ 0x180042EAC (-InternalRelease@-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x18009B888 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=15
void __fastcall CRudeWindowManager::~CRudeWindowManager(CRudeWindowManager *this)
{
  std::_Ref_count_base *v2; // rcx
  __int64 v3; // rcx
  void *v4; // rcx
  unsigned __int64 v5; // rsi

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 32);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = *((_QWORD *)this + 30);
  if ( v3 )
  {
    *((_QWORD *)this + 30) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 29);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 28);
  v4 = (void *)*((_QWORD *)this + 23);
  if ( v4 )
  {
    v5 = 0LL;
    if ( *((_QWORD *)this + 24) )
    {
      do
        Microsoft::WRL::ComPtr<IGITCookieObject>::InternalRelease((__int64 *)(*((_QWORD *)this + 23) + 8 * v5++));
      while ( v5 < *((_QWORD *)this + 24) );
      v4 = (void *)*((_QWORD *)this + 23);
    }
    CoTaskMemFree(v4);
    *((_QWORD *)this + 23) = 0LL;
  }
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 21);
  *((_DWORD *)this + 37) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 17);
  CImmersiveShellComponent::~CImmersiveShellComponent((CRudeWindowManager *)((char *)this + 40));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
