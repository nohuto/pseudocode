/*
 * XREFs of ?PublishServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180061D00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18005DEC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRL.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180060A78 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180060B58 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800620BC (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$Make@VCImmersiveProxyMonitor@@AEAPEAUProxyMonitorInfo@@AEAKPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveProxyMonitor@@@12@AEAPEAUProxyMonitorInfo@@AEAK$$QEAPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x180062334 (--$Make@VCImmersiveProxyMonitor@@AEAPEAUProxyMonitorInfo@@AEAKPEAV-$CCoSimpleArray@UPENDING_DISP.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveMonitorManager::PublishServices(
        CImmersiveMonitorManager *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  struct IProfferService *v3; // rbx
  struct CImmersiveMonitorManager *v5; // r13
  unsigned __int64 v6; // r14
  signed int CurrentApartmentId; // esi
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  HRESULT v10; // edi
  _QWORD *v11; // rax
  volatile int *v12; // rdx
  IUnknown *v13; // rbx
  __int64 v14; // rcx
  _QWORD v16[3]; // [rsp+30h] [rbp-20h] BYREF
  signed int v17; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  __int64 v19; // [rsp+90h] [rbp+40h] BYREF
  struct IProfferService *v20; // [rsp+A0h] [rbp+50h]
  IUnknown *v21; // [rsp+A8h] [rbp+58h] BYREF

  v20 = a3;
  v16[1] = -2LL;
  v3 = a3;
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
      (__int64)"internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      (const char *)(unsigned int)CurrentApartmentId);
  else
LABEL_7:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v6) ? 0x8001010E : 0;
  v17 = CurrentApartmentId;
  CImmersiveMonitorManager::_s_wpMonitorManager = v5;
  *((_QWORD *)this + 16) = FindWindowW(L"Shell_TrayWnd", 0LL);
  *((_QWORD *)this + 17) = FindWindowW(L"Progman", 0LL);
  v8 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  v19 = (__int64)v8;
  if ( v8 )
  {
    *v8 = 0LL;
    v8[1] = 0LL;
    *((_DWORD *)v8 + 4) = 0;
  }
  else
  {
    v9 = 0LL;
  }
  *((_QWORD *)this + 38) = v9;
  v10 = v9 == 0LL ? 0x8007000E : 0;
  if ( v9 )
  {
    v16[0] = (char *)this + 248;
    v11 = (_QWORD *)Microsoft::WRL::Details::Make<CImmersiveProxyMonitor,ProxyMonitorInfo * &,unsigned long &,CCoSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>> *>(
                      &v19,
                      (char *)this + 304,
                      (char *)this + 192,
                      v16);
    v12 = (volatile int *)(*v11 + 72LL);
    v13 = (IUnknown *)((unsigned __int64)v12 & ((unsigned __int128)-(__int128)(unsigned __int64)*v11 >> 64));
    v21 = v13;
    *v11 = 0LL;
    v14 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Release(
        v14,
        v12);
    }
    v10 = v13 == 0LL ? 0x8007000E : 0;
    if ( v13 )
    {
      v10 = IUnknown_SetSite(v13, (IUnknown *)v5);
      if ( v10 >= 0 )
        Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(*((_QWORD *)this + 38), &v21);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    v3 = v20;
  }
  if ( v10 >= 0 )
    v10 = ((__int64 (__fastcall *)(struct IProfferService *, SID *, unsigned __int64, char *))v3->lpVtbl->ProfferService)(
            v3,
            &SID_IImmersiveMonitorService,
            ((unsigned __int64)this - 16) & -(__int64)(v5 != 0LL),
            (char *)this + 152);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v6);
  return (unsigned int)v10;
}
