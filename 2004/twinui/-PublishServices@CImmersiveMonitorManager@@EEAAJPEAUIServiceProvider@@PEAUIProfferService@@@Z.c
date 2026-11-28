/*
 * XREFs of ?PublishServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180071860
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000DBDC (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180060034 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180060110 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180069D00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRL.c)
 *     ??$Make@VCImmersiveProxyMonitor@@AEAPEAUProxyMonitorInfo@@AEAKPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveProxyMonitor@@@12@AEAPEAUProxyMonitorInfo@@AEAK$$QEAPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x180071E30 (--$Make@VCImmersiveProxyMonitor@@AEAPEAUProxyMonitorInfo@@AEAKPEAV-$CCoSimpleArray@UPENDING_DISP.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveMonitorManager::PublishServices(
        CImmersiveMonitorManager *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  struct CImmersiveMonitorManager *v5; // r12
  unsigned __int64 v6; // rsi
  signed int CurrentApartmentId; // edi
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  volatile int *v10; // rdx
  IUnknown *v11; // rbx
  __int64 v12; // rcx
  HRESULT v13; // ebx
  int v15; // [rsp+20h] [rbp-30h]
  _QWORD v16[3]; // [rsp+30h] [rbp-20h] BYREF
  signed int v17; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  __int64 v19; // [rsp+90h] [rbp+40h] BYREF
  IUnknown *v20; // [rsp+A8h] [rbp+58h] BYREF

  v16[1] = -2LL;
  v5 = (CImmersiveMonitorManager *)((char *)this - 88);
  v6 = ((unsigned __int64)this + 80) & -(__int64)(this != (CImmersiveMonitorManager *)88);
  v16[2] = v6;
  if ( !_ShouldCheckApartments(*(_DWORD *)(v6 + 0x2C)) || *(_DWORD *)(v6 + 40) == -3 )
    goto LABEL_7;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&v19);
  if ( CurrentApartmentId >= 0 && (_DWORD)v19 != *(_DWORD *)(v6 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\cowthreadusedetection.h",
      (const char *)(unsigned int)CurrentApartmentId,
      v15);
  else
LABEL_7:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v6) ? 0x8001010E : 0;
  v17 = CurrentApartmentId;
  CImmersiveMonitorManager::_s_wpMonitorManager = v5;
  *((_QWORD *)this + 16) = FindWindowW(L"Shell_TrayWnd", 0LL);
  *((_QWORD *)this + 17) = FindWindowW(L"Progman", 0LL);
  v8 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = (__int64)v8;
  if ( v8 )
  {
    *v8 = 0LL;
    v8[1] = 0LL;
    *((_DWORD *)v8 + 4) = 0;
  }
  else
  {
    v8 = 0LL;
  }
  *((_QWORD *)this + 39) = v8;
  if ( v8 )
  {
    v16[0] = (char *)this + 256;
    v9 = (_QWORD *)Microsoft::WRL::Details::Make<CImmersiveProxyMonitor,ProxyMonitorInfo * &,unsigned long &,CCoSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>> *>(
                     &v19,
                     (char *)this + 312,
                     (char *)this + 200,
                     v16);
    v10 = (volatile int *)(*v9 + 72LL);
    v11 = (IUnknown *)((unsigned __int64)v10 & ((unsigned __int128)-(__int128)(unsigned __int64)*v9 >> 64));
    v20 = v11;
    *v9 = 0LL;
    v12 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Release(
        v12,
        v10);
    }
    if ( v11 )
    {
      v13 = IUnknown_SetSite(v11, (IUnknown *)v5);
      if ( v13 >= 0 )
        Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(*((__int64 **)this + 39), (__int64 *)&v20);
    }
    else
    {
      v13 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    if ( v13 >= 0 )
      v13 = ((__int64 (__fastcall *)(struct IProfferService *, SID *, unsigned __int64, char *))a3->lpVtbl->ProfferService)(
              a3,
              &SID_IImmersiveMonitorService,
              ((unsigned __int64)this - 16) & -(__int64)(v5 != 0LL),
              (char *)this + 152);
  }
  else
  {
    v13 = -2147024882;
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v6);
  return (unsigned int)v13;
}
