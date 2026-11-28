/*
 * XREFs of ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x180061A74
 * Callers:
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x1800617F8 (-_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180015150 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     McTemplateU0q @ 0x180022E40 (McTemplateU0q.c)
 *     DPA_InsertPtr @ 0x180043260 (DPA_InsertPtr.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18005E080 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRL.c)
 *     DPA_EnumCallback @ 0x180060A00 (DPA_EnumCallback.c)
 *     ?_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z @ 0x180061E4C (-_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z.c)
 *     ?ReconcileMonitorConnection@ImmersiveMonitorInfo@@QEAAX_N0QEBUtagRECT@@K@Z @ 0x180061E90 (-ReconcileMonitorConnection@ImmersiveMonitorInfo@@QEAAX_N0QEBUtagRECT@@K@Z.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800620A8 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$Make@VCImmersiveMonitor@@AEAPEAUImmersiveMonitorInfo@@AEAKPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveMonitor@@@12@AEAPEAUImmersiveMonitorInfo@@AEAK$$QEAPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x1800620F8 (--$Make@VCImmersiveMonitor@@AEAPEAUImmersiveMonitorInfo@@AEAKPEAV-$CCoSimpleArray@UPENDING_DISPL.c)
 *     ??0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x180062610 (--0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z.c)
 *     ?GetOrientationPreferences@@YA?AUORIENTATION_PREFERENCES@@PEBG@Z @ 0x180084CA0 (-GetOrientationPreferences@@YA-AUORIENTATION_PREFERENCES@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B1EB4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??_GImmersiveMonitorInfo@@QEAAPEAXI@Z @ 0x1802D6EBC (--_GImmersiveMonitorInfo@@QEAAPEAXI@Z.c)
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
  ImmersiveMonitorInfo *v20; // rdi
  __int64 v21; // r9
  int v22; // edx
  HDPA v23; // rcx
  ImmersiveMonitorInfo *v24; // rdi
  _QWORD *v25; // rax
  volatile int *v26; // rdx
  __int64 v27; // rbx
  __int64 v28; // rcx
  ImmersiveMonitorInfo *v29; // r15
  __int64 v30; // rdx
  int v31; // eax
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rbx
  unsigned __int64 v36; // rax
  unsigned __int16 *v37; // rax
  const unsigned __int16 *v38; // r13
  DWORD LastError; // eax
  __int64 *v40; // rcx
  __int64 v41; // rax
  __int64 v42; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v43; // [rsp+48h] [rbp-B8h] BYREF
  ImmersiveMonitorInfo *v44; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v45; // [rsp+58h] [rbp-A8h]
  char *v46; // [rsp+60h] [rbp-A0h] BYREF
  ImmersiveMonitorInfo *pData; // [rsp+68h] [rbp-98h] BYREF
  int v48; // [rsp+70h] [rbp-90h]
  const unsigned __int16 *v49; // [rsp+78h] [rbp-88h]
  __int64 v50; // [rsp+80h] [rbp-80h]
  tagRECT rc; // [rsp+88h] [rbp-78h] BYREF
  DEVMODEW DevMode; // [rsp+A0h] [rbp-60h] BYREF

  v50 = -2LL;
  v45 = 0LL;
  v8 = -1LL;
  if ( !a3 )
  {
    v32 = -1LL;
    do
      ++v32;
    while ( a2->DeviceName[v32] );
    v33 = -1LL;
    do
      ++v33;
    while ( a2->DeviceKey[v33] );
    v34 = v33 + v32;
    if ( v33 + v32 < v32 )
      goto LABEL_49;
    v35 = v34 + 1;
    if ( v34 + 1 < v34 )
      goto LABEL_49;
    v36 = 2 * v35;
    if ( !is_mul_ok(v35, 2uLL) )
      v36 = -1LL;
    v37 = (unsigned __int16 *)operator new[](v36, (const struct std::nothrow_t *)&std::nothrow);
    v38 = v37;
    v45 = v37;
    if ( !v37 || (int)StringCchPrintfW(v37, v35, (size_t *)L"%s%s", a2->DeviceName, a2->DeviceKey) < 0 )
    {
LABEL_49:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40) != 0 )
      {
        LastError = GetLastError();
        McTemplateU0q(
          (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (__int64)&Immersive_Monitor_ReconcileMonitors_NoIdentity,
          LastError);
      }
      goto LABEL_16;
    }
    a3 = v38;
  }
  if ( !a4 || (v9 = 1, (a2->StateFlags & 4) == 0) )
    v9 = 0;
  v10 = *(_DWORD *)GetOrientationPreferences(&v44, a2->DeviceName, v8);
  LODWORD(v42) = v10;
  *(_QWORD *)&rc.left = 0LL;
  *(_QWORD *)&rc.right = 0LL;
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
  v48 = 3;
  v49 = a3;
  DPA_EnumCallback(this[29], (PFNDAENUMCALLBACK)CImmersiveMonitorManager::s_FindMonitorCallback, &pData);
  v12 = pData;
  if ( pData )
  {
    v11 = pData;
    v13 = *((_BYTE *)pData + 33);
    ImmersiveMonitorInfo::ReconcileMonitorConnection(pData, a4, v9, &rc, v10);
    CImmersiveMonitorManager::_RemoveProxyIfNeeded((CImmersiveMonitorManager *)this, v12);
    if ( v13 != a4 )
    {
      v40 = (__int64 *)*((_QWORD *)v12 + 2);
      v41 = *v40;
      if ( a4 )
      {
        LOBYTE(v14) = 1;
        if ( (*(int (__fastcall **)(__int64 *, __int64))(v41 + 264))(v40, v14) >= 0 )
          ++*((_DWORD *)this + 96);
        else
          *((_BYTE *)v12 + 33) = 0;
      }
      else
      {
        (*(void (**)(void))(v41 + 272))();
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
  v20 = (ImmersiveMonitorInfo *)operator new(0x258uLL, (const struct std::nothrow_t *)&std::nothrow);
  v44 = v20;
  if ( v20 )
  {
    v22 = 0;
    LODWORD(v43) = 0;
    v23 = this[35];
    if ( v23 )
    {
      (*(void (__fastcall **)(HDPA, const unsigned __int16 *, __int64 *))(*(_QWORD *)v23 + 24LL))(v23, a3, &v43);
      v22 = v43;
    }
    LOBYTE(v21) = v9;
    v24 = (ImmersiveMonitorInfo *)ImmersiveMonitorInfo::ImmersiveMonitorInfo(v20, a3, v19, v21, &rc, v42, a4, v22);
  }
  else
  {
    v24 = 0LL;
  }
  v44 = v24;
  if ( v24 )
  {
    v46 = (char *)(this + 43);
    v25 = (_QWORD *)Microsoft::WRL::Details::Make<CImmersiveMonitor,ImmersiveMonitorInfo * &,unsigned long &,CCoSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>> *>(
                      &v42,
                      &v44,
                      this + 36,
                      &v46);
    v26 = (volatile int *)(*v25 + 72LL);
    v27 = (unsigned __int64)v26 & ((unsigned __int128)-(__int128)(unsigned __int64)*v25 >> 64);
    v43 = v27;
    *v25 = 0LL;
    v28 = v42;
    if ( v42 )
    {
      v42 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Release(
        v28,
        v26);
    }
    if ( v27 )
    {
      v42 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
      v29 = v24;
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v27)(
             v27,
             &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
             &v42) >= 0 )
      {
        (*(void (__fastcall **)(__int64, HDPA *))(*(_QWORD *)v42 + 24LL))(v42, this);
        v31 = 0;
        if ( a4 )
        {
          LOBYTE(v30) = *((_BYTE *)this + 376);
          v31 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 264LL))(v27, v30);
        }
        v29 = v24;
        if ( v31 >= 0 )
        {
          if ( DPA_InsertPtr(this[29], 0x7FFFFFFF, v24) == -1 )
          {
            v29 = v24;
          }
          else
          {
            v11 = v24;
            Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((char *)v24 + 16, &v43);
            ++*((_DWORD *)this + 96);
            v29 = 0LL;
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
      v24 = v29;
    }
    if ( v24 )
      ImmersiveMonitorInfo::`scalar deleting destructor'(v24, (unsigned int)v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
    goto LABEL_9;
  }
LABEL_16:
  operator delete[](v45);
}
