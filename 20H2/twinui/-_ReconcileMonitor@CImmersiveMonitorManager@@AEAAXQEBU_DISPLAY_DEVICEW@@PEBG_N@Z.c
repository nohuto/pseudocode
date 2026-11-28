/*
 * XREFs of ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x180051C74
 * Callers:
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x1800519F4 (-_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ.c)
 * Callees:
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000754C (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z @ 0x180052750 (-_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z.c)
 *     ?ReconcileMonitorConnection@ImmersiveMonitorInfo@@QEAAX_N0QEBUtagRECT@@K@Z @ 0x180052794 (-ReconcileMonitorConnection@ImmersiveMonitorInfo@@QEAAX_N0QEBUtagRECT@@K@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180055078 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180069A20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRL.c)
 *     DPA_EnumCallback @ 0x18006BAC0 (DPA_EnumCallback.c)
 *     ??0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x180073178 (--0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z.c)
 *     ??$Make@VCImmersiveMonitor@@AEAPEAUImmersiveMonitorInfo@@AEAKPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveMonitor@@@12@AEAPEAUImmersiveMonitorInfo@@AEAK$$QEAPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x180073274 (--$Make@VCImmersiveMonitor@@AEAPEAUImmersiveMonitorInfo@@AEAKPEAV-$CCoSimpleArray@UPENDING_DISPL.c)
 *     ?GetOrientationPreferences@@YA?AUORIENTATION_PREFERENCES@@PEBG@Z @ 0x18009316C (-GetOrientationPreferences@@YA-AUORIENTATION_PREFERENCES@@PEBG@Z.c)
 *     DPA_InsertPtr @ 0x180094F50 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8BF4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B8E11 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180118004 (McTemplateU0q_EventWriteTransfer.c)
 *     ??_GImmersiveMonitorInfo@@QEAAPEAXI@Z @ 0x1802A8110 (--_GImmersiveMonitorInfo@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CImmersiveMonitorManager::_ReconcileMonitor(
        HDPA *this,
        const struct _DISPLAY_DEVICEW *const a2,
        const unsigned __int16 *a3,
        char a4)
{
  __int64 v8; // r8
  bool v9; // r15
  unsigned int v10; // r13d
  ImmersiveMonitorInfo *v11; // r14
  ImmersiveMonitorInfo *v12; // rdi
  char v13; // bl
  __int64 v14; // rdx
  int v15; // ecx
  int v16; // eax
  int *v17; // rax
  int v18; // ecx
  unsigned int v19; // r13d
  __int64 *v20; // rdi
  __int64 v21; // r9
  int v22; // edx
  HDPA v23; // rcx
  __int64 *v24; // rdi
  _QWORD *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rbx
  __int64 *v28; // r15
  __int64 v29; // rdx
  int v30; // eax
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // rbx
  unsigned __int64 v35; // rax
  unsigned __int16 *v36; // rax
  const unsigned __int16 *v37; // r13
  DWORD LastError; // eax
  __int64 *v39; // rcx
  __int64 v40; // rax
  __int64 v41; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v42; // [rsp+48h] [rbp-B8h] BYREF
  __int64 *v43; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v44; // [rsp+58h] [rbp-A8h]
  char *v45; // [rsp+60h] [rbp-A0h] BYREF
  ImmersiveMonitorInfo *pData; // [rsp+68h] [rbp-98h] BYREF
  int v47; // [rsp+70h] [rbp-90h]
  const unsigned __int16 *v48; // [rsp+78h] [rbp-88h]
  __int64 v49; // [rsp+80h] [rbp-80h]
  tagRECT rc; // [rsp+88h] [rbp-78h] BYREF
  DEVMODEW DevMode; // [rsp+A0h] [rbp-60h] BYREF

  v49 = -2LL;
  v44 = 0LL;
  v8 = -1LL;
  if ( !a3 )
  {
    v31 = -1LL;
    do
      ++v31;
    while ( a2->DeviceName[v31] );
    v32 = -1LL;
    do
      ++v32;
    while ( a2->DeviceKey[v32] );
    v33 = v32 + v31;
    if ( v32 + v31 < v31 )
      goto LABEL_49;
    v34 = v33 + 1;
    if ( v33 + 1 < v33 )
      goto LABEL_49;
    v35 = 2 * v34;
    if ( !is_mul_ok(v34, 2uLL) )
      v35 = -1LL;
    v36 = (unsigned __int16 *)operator new[](v35, (const struct std::nothrow_t *)&std::nothrow);
    v37 = v36;
    v44 = v36;
    if ( !v36 || StringCchPrintfW(v36, v34, L"%s%s", a2->DeviceName, a2->DeviceKey) < 0 )
    {
LABEL_49:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40) != 0 )
      {
        LastError = GetLastError();
        McTemplateU0q_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &Immersive_Monitor_ReconcileMonitors_NoIdentity,
          LastError);
      }
      goto LABEL_16;
    }
    a3 = v37;
  }
  if ( !a4 || (v9 = 1, (a2->StateFlags & 4) == 0) )
    v9 = 0;
  v10 = *(_DWORD *)GetOrientationPreferences(&v43, a2->DeviceName, v8);
  LODWORD(v41) = v10;
  rc = 0LL;
  memset_0(&DevMode, 0, sizeof(DevMode));
  DevMode.dmSize = 220;
  if ( v10 && EnumDisplaySettingsExW(a2->DeviceName, 0xFFFFFFFF, &DevMode, 4u) )
  {
    rc.right = DevMode.dmPelsWidth;
    rc.bottom = DevMode.dmPelsHeight;
    OffsetRect(&rc, DevMode.dmPosition.x, DevMode.dmPosition.y);
  }
  v11 = 0LL;
  pData = 0LL;
  v47 = 3;
  v48 = a3;
  DPA_EnumCallback(this[29], CImmersiveMonitorManager::s_FindMonitorCallback, &pData);
  v12 = pData;
  if ( pData )
  {
    v11 = pData;
    v13 = *((_BYTE *)pData + 33);
    ImmersiveMonitorInfo::ReconcileMonitorConnection(pData, a4, v9, &rc, v10);
    CImmersiveMonitorManager::_RemoveProxyIfNeeded((CImmersiveMonitorManager *)this, v12);
    if ( v13 != a4 )
    {
      v39 = (__int64 *)*((_QWORD *)v12 + 2);
      v40 = *v39;
      if ( a4 )
      {
        LOBYTE(v14) = 1;
        if ( (*(int (__fastcall **)(__int64 *, __int64))(v40 + 264))(v39, v14) >= 0 )
          ++*((_DWORD *)this + 96);
        else
          *((_BYTE *)v12 + 33) = 0;
      }
      else
      {
        (*(void (**)(void))(v40 + 272))();
      }
    }
LABEL_9:
    if ( v11 && *((_BYTE *)v11 + 33) )
    {
      ++*((_DWORD *)this + 95);
      v15 = *((_DWORD *)v11 + 14) - *((_DWORD *)v11 + 12);
      if ( v15 >= *((_DWORD *)v11 + 15) - *((_DWORD *)v11 + 13) )
        v15 = *((_DWORD *)v11 + 15) - *((_DWORD *)v11 + 13);
      v16 = *((_DWORD *)this + 64);
      if ( v16 >= v15 )
        v16 = v15;
      *((_DWORD *)this + 64) = v16;
    }
    goto LABEL_16;
  }
  v17 = (int *)this[29];
  if ( v17 )
    v18 = *v17;
  else
    v18 = 0;
  v19 = v18 + 1;
  v20 = (__int64 *)operator new(0x258uLL, (const struct std::nothrow_t *)&std::nothrow);
  v43 = v20;
  if ( v20 )
  {
    v22 = 0;
    LODWORD(v42) = 0;
    v23 = this[35];
    if ( v23 )
    {
      (*(void (__fastcall **)(HDPA, const unsigned __int16 *, __int64 *))(*(_QWORD *)v23 + 24LL))(v23, a3, &v42);
      v22 = v42;
    }
    LOBYTE(v21) = v9;
    v24 = (__int64 *)ImmersiveMonitorInfo::ImmersiveMonitorInfo(v20, a3, v19, v21, &rc, v41, a4, v22);
  }
  else
  {
    v24 = 0LL;
  }
  v43 = v24;
  if ( v24 )
  {
    v45 = (char *)(this + 43);
    v25 = (_QWORD *)Microsoft::WRL::Details::Make<CImmersiveMonitor,ImmersiveMonitorInfo * &,unsigned long &,CCoSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>> *>(
                      &v41,
                      &v43,
                      this + 36,
                      &v45);
    v26 = *v25 + 72LL;
    v27 = v26 & ((unsigned __int128)-(__int128)(unsigned __int64)*v25 >> 64);
    v42 = v27;
    *v25 = 0LL;
    if ( v41 )
    {
      v41 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Release();
    }
    if ( v27 )
    {
      v41 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
      v28 = v24;
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v27)(
             v27,
             &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
             &v41) >= 0 )
      {
        (*(void (__fastcall **)(__int64, HDPA *))(*(_QWORD *)v41 + 24LL))(v41, this);
        v30 = 0;
        if ( a4 )
        {
          LOBYTE(v29) = *((_BYTE *)this + 376);
          v30 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 264LL))(v27, v29);
        }
        v28 = v24;
        if ( v30 >= 0 )
        {
          if ( DPA_InsertPtr(this[29], 0x7FFFFFFF, v24) == -1 )
          {
            v28 = v24;
          }
          else
          {
            v11 = (ImmersiveMonitorInfo *)v24;
            Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(v24 + 2, &v42);
            ++*((_DWORD *)this + 96);
            v28 = 0LL;
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
      v24 = v28;
    }
    if ( v24 )
      ImmersiveMonitorInfo::`scalar deleting destructor'((ImmersiveMonitorInfo *)v24, v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
    goto LABEL_9;
  }
LABEL_16:
  operator delete[](v44);
}
