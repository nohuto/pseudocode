/*
 * XREFs of ??1CImmersiveProxyMonitor@@UEAA@XZ @ 0x18024DA28
 * Callers:
 *     ??_ECImmersiveMonitor@@UEAAPEAXI@Z @ 0x18024DFB8 (--_ECImmersiveMonitor@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x18002CD60 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ @ 0x180042EAC (-InternalRelease@-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180096C48 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 */

// Hidden C++ exception states: #wind=16
void __fastcall CImmersiveProxyMonitor::~CImmersiveProxyMonitor(CImmersiveProxyMonitor *this)
{
  void *v2; // rcx
  void *v3; // rcx
  unsigned __int64 v4; // rsi
  _QWORD *v5; // rdi
  _QWORD *v6; // rbp
  __int64 v7; // rcx

  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 240);
  v2 = (void *)*((_QWORD *)this + 26);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 26) = 0LL;
  }
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  v3 = (void *)*((_QWORD *)this + 22);
  if ( v3 )
  {
    v4 = 0LL;
    if ( *((_QWORD *)this + 23) )
    {
      do
        Microsoft::WRL::ComPtr<IGITCookieObject>::InternalRelease((__int64 *)(*((_QWORD *)this + 22) + 8 * v4++));
      while ( v4 < *((_QWORD *)this + 23) );
      v3 = (void *)*((_QWORD *)this + 22);
    }
    CoTaskMemFree(v3);
    *((_QWORD *)this + 22) = 0LL;
  }
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 20);
  *((_DWORD *)this + 35) = -1073741823;
  v5 = (_QWORD *)*((_QWORD *)this + 11);
  if ( v5 )
  {
    v6 = (_QWORD *)*((_QWORD *)this + 12);
    if ( v5 != v6 )
    {
      do
      {
        v7 = v5[3];
        if ( v7 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        v5 += 4;
      }
      while ( v5 != v6 );
      v5 = (_QWORD *)*((_QWORD *)this + 11);
    }
    operator delete(v5);
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = 0LL;
  }
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((CImmersiveProxyMonitor *)((char *)this + 32));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
}
