/*
 * XREFs of ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x180029758
 * Callers:
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x180029C58 (-_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ.c)
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180021460 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z @ 0x180028914 (-_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002C490 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_18002C490.c)
 *     DPA_EnumCallback @ 0x18003EF80 (DPA_EnumCallback.c)
 *     ?ReconcileMonitorConnection@ImmersiveMonitorInfo@@QEAAX_N0QEBUtagRECT@@K@Z @ 0x18003F288 (-ReconcileMonitorConnection@ImmersiveMonitorInfo@@QEAAX_N0QEBUtagRECT@@K@Z.c)
 *     ?GetOrientationPreferences@@YA?AUORIENTATION_PREFERENCES@@PEBG@Z @ 0x1800433D0 (-GetOrientationPreferences@@YA-AUORIENTATION_PREFERENCES@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180059454 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BBB88 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$Make@VCImmersiveMonitor@@AEAPEAUImmersiveMonitorInfo@@AEAKPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveMonitor@@@12@AEAPEAUImmersiveMonitorInfo@@AEAK$$QEAPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x18024CB08 (--$Make@VCImmersiveMonitor@@AEAPEAUImmersiveMonitorInfo@@AEAKPEAV-$CCoSimpleArray@UPENDING_DISPL.c)
 *     ??0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1@Z @ 0x18024D828 (--0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1@Z.c)
 *     ??_GImmersiveMonitorInfo@@QEAAPEAXI@Z @ 0x18024E020 (--_GImmersiveMonitorInfo@@QEAAPEAXI@Z.c)
 *     DPA_InsertPtr @ 0x1803BB5F0 (DPA_InsertPtr.c)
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
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  __int64 v20; // rbx
  unsigned __int64 v21; // rax
  unsigned __int16 *v22; // rax
  const unsigned __int16 *v23; // r13
  DWORD LastError; // eax
  __int64 *v25; // rcx
  __int64 v26; // rax
  int *v27; // rax
  int v28; // ecx
  unsigned int v29; // edi
  ImmersiveMonitorInfo *v30; // rax
  ImmersiveMonitorInfo *v31; // rdi
  _QWORD *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rbx
  ImmersiveMonitorInfo *v35; // r15
  __int64 v36; // rdx
  int v37; // eax
  __int64 v38; // [rsp+40h] [rbp-C0h] BYREF
  ImmersiveMonitorInfo *v39; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v40; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v41; // [rsp+58h] [rbp-A8h]
  char *v42; // [rsp+60h] [rbp-A0h] BYREF
  ImmersiveMonitorInfo *pData; // [rsp+68h] [rbp-98h] BYREF
  int v44; // [rsp+70h] [rbp-90h]
  const unsigned __int16 *v45; // [rsp+78h] [rbp-88h]
  __int64 v46; // [rsp+80h] [rbp-80h]
  tagRECT rc; // [rsp+88h] [rbp-78h] BYREF
  DEVMODEW DevMode; // [rsp+A0h] [rbp-60h] BYREF

  v46 = -2LL;
  v41 = 0LL;
  v8 = -1LL;
  if ( !a3 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( a2->DeviceName[v17] );
    v18 = -1LL;
    do
      ++v18;
    while ( a2->DeviceKey[v18] );
    v19 = v18 + v17;
    if ( v18 + v17 < v17 || v19 + 1 < v19 )
      goto LABEL_28;
    v20 = v19 + 1;
    v21 = 2 * (v19 + 1);
    if ( !is_mul_ok(v19 + 1, 2uLL) )
      v21 = -1LL;
    v22 = (unsigned __int16 *)operator new[](v21, (const struct std::nothrow_t *)&std::nothrow);
    v23 = v22;
    v41 = v22;
    if ( !v22 || (int)StringCchPrintfW(v22, v20, L"%s%s", a2->DeviceName, a2->DeviceKey) < 0 )
    {
LABEL_28:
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
    a3 = v23;
  }
  if ( !a4 || (v9 = 1, (a2->StateFlags & 4) == 0) )
    v9 = 0;
  v10 = *(_DWORD *)GetOrientationPreferences(&v39, a2->DeviceName, v8);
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
  v44 = 3;
  v45 = a3;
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
      v25 = (__int64 *)*((_QWORD *)v12 + 2);
      v26 = *v25;
      if ( a4 )
      {
        LOBYTE(v14) = 1;
        if ( (*(int (__fastcall **)(__int64 *, __int64))(v26 + 248))(v25, v14) >= 0 )
          ++*((_DWORD *)this + 94);
        else
          *((_BYTE *)v12 + 33) = 0;
      }
      else
      {
        (*(void (**)(void))(v26 + 256))();
      }
    }
  }
  else
  {
    v27 = (int *)this[29];
    if ( v27 )
      v28 = *v27;
    else
      v28 = 0;
    v29 = v28 + 1;
    v30 = (ImmersiveMonitorInfo *)operator new(0x258uLL, (const struct std::nothrow_t *)&std::nothrow);
    v39 = v30;
    if ( v30 )
      v31 = ImmersiveMonitorInfo::ImmersiveMonitorInfo(v30, a3, v29, v9, &rc, v10, a4);
    else
      v31 = 0LL;
    v39 = v31;
    if ( !v31 )
      goto LABEL_16;
    v42 = (char *)(this + 42);
    v32 = (_QWORD *)Microsoft::WRL::Details::Make<CImmersiveMonitor,ImmersiveMonitorInfo * &,unsigned long &,CCoSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>> *>(
                      &v38,
                      &v39,
                      this + 35,
                      &v42);
    v33 = *v32 + 72LL;
    v34 = v33 & ((unsigned __int128)-(__int128)(unsigned __int64)*v32 >> 64);
    v40 = v34;
    *v32 = 0LL;
    if ( v38 )
    {
      v38 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Release();
    }
    if ( v34 )
    {
      v38 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
      v35 = v31;
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v34)(
             v34,
             &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
             &v38) >= 0 )
      {
        (*(void (__fastcall **)(__int64, HDPA *))(*(_QWORD *)v38 + 24LL))(v38, this);
        v37 = 0;
        if ( a4 )
        {
          LOBYTE(v36) = *((_BYTE *)this + 368);
          v37 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v34 + 248LL))(v34, v36);
        }
        v35 = v31;
        if ( v37 >= 0 && DPA_InsertPtr(this[29], 0x7FFFFFFF, v31) != -1 )
        {
          v11 = v31;
          Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((char *)v31 + 16, &v40);
          ++*((_DWORD *)this + 94);
          v35 = 0LL;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
      v31 = v35;
    }
    if ( v31 )
      ImmersiveMonitorInfo::`scalar deleting destructor'(v31, v33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
  }
  if ( v11 && *((_BYTE *)v11 + 33) )
  {
    ++*((_DWORD *)this + 93);
    v15 = *((_DWORD *)v11 + 14) - *((_DWORD *)v11 + 12);
    if ( v15 >= *((_DWORD *)v11 + 15) - *((_DWORD *)v11 + 13) )
      v15 = *((_DWORD *)v11 + 15) - *((_DWORD *)v11 + 13);
    v16 = *((_DWORD *)this + 64);
    if ( v16 >= v15 )
      v16 = v15;
    *((_DWORD *)this + 64) = v16;
  }
LABEL_16:
  operator delete[](v41);
}
