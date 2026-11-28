/*
 * XREFs of ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x18004C7E8
 * Callers:
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x18004C56C (-_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800256F4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     McTemplateU0q @ 0x18002F3A0 (McTemplateU0q.c)
 *     ?_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z @ 0x18004CB8C (-_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z.c)
 *     ?ReconcileMonitorConnection@ImmersiveMonitorInfo@@QEAAX_N0QEBUtagRECT@@K@Z @ 0x18004CBD0 (-ReconcileMonitorConnection@ImmersiveMonitorInfo@@QEAAX_N0QEBUtagRECT@@K@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18005DEC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRL.c)
 *     DPA_EnumCallback @ 0x180061B10 (DPA_EnumCallback.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800620BC (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1@Z @ 0x180062188 (--0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1@Z.c)
 *     ??$Make@VCImmersiveMonitor@@AEAPEAUImmersiveMonitorInfo@@AEAKPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveMonitor@@@12@AEAPEAUImmersiveMonitorInfo@@AEAK$$QEAPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x180062278 (--$Make@VCImmersiveMonitor@@AEAPEAUImmersiveMonitorInfo@@AEAKPEAV-$CCoSimpleArray@UPENDING_DISPL.c)
 *     DPA_InsertPtr @ 0x180065610 (DPA_InsertPtr.c)
 *     ?GetOrientationPreferences@@YA?AUORIENTATION_PREFERENCES@@PEBG@Z @ 0x18008BD80 (-GetOrientationPreferences@@YA-AUORIENTATION_PREFERENCES@@PEBG@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009E7B4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??_GImmersiveMonitorInfo@@QEAAPEAXI@Z @ 0x1802BA1EC (--_GImmersiveMonitorInfo@@QEAAPEAXI@Z.c)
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
  unsigned int v19; // edi
  ImmersiveMonitorInfo *v20; // rax
  ImmersiveMonitorInfo *v21; // rdi
  _QWORD *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rbx
  ImmersiveMonitorInfo *v25; // r15
  __int64 v26; // rdx
  int v27; // eax
  unsigned __int64 v28; // rcx
  __int64 v29; // rax
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // rax
  size_t v33; // rbx
  unsigned __int64 v34; // rax
  unsigned __int16 *v35; // rax
  const unsigned __int16 *v36; // r13
  DWORD LastError; // eax
  __int64 *v38; // rcx
  __int64 v39; // rax
  __int64 v40; // [rsp+40h] [rbp-C0h] BYREF
  ImmersiveMonitorInfo *v41; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v42; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v43; // [rsp+58h] [rbp-A8h]
  char *v44; // [rsp+60h] [rbp-A0h] BYREF
  ImmersiveMonitorInfo *pData; // [rsp+68h] [rbp-98h] BYREF
  int v46; // [rsp+70h] [rbp-90h]
  const unsigned __int16 *v47; // [rsp+78h] [rbp-88h]
  __int64 v48; // [rsp+80h] [rbp-80h]
  tagRECT rc; // [rsp+88h] [rbp-78h] BYREF
  DEVMODEW DevMode; // [rsp+A0h] [rbp-60h] BYREF

  v48 = -2LL;
  v43 = 0LL;
  v8 = -1LL;
  if ( !a3 )
  {
    v28 = -1LL;
    do
      ++v28;
    while ( a2->DeviceName[v28] );
    v29 = -1LL;
    do
      ++v29;
    while ( a2->DeviceKey[v29] );
    v30 = v28 + v29;
    if ( v30 < v28 )
      goto LABEL_47;
    v31 = v30;
    v32 = v30 + 1;
    if ( v31 + 1 < v31 )
      goto LABEL_47;
    v33 = v31 + 1;
    v34 = 2 * v32;
    if ( !is_mul_ok(v31 + 1, 2uLL) )
      v34 = -1LL;
    v35 = (unsigned __int16 *)operator new[](v34, (const struct std::nothrow_t *)&std::nothrow);
    v36 = v35;
    v43 = v35;
    if ( !v35 || (int)StringCchPrintfW(v35, v33, (size_t *)L"%s%s", a2->DeviceName, a2->DeviceKey) < 0 )
    {
LABEL_47:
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
    a3 = v36;
  }
  if ( !a4 || (v9 = 1, (a2->StateFlags & 4) == 0) )
    v9 = 0;
  v10 = *(_DWORD *)GetOrientationPreferences(&v41, a2->DeviceName, v8);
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
  v46 = 3;
  v47 = a3;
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
      v38 = (__int64 *)*((_QWORD *)v12 + 2);
      v39 = *v38;
      if ( a4 )
      {
        LOBYTE(v14) = 1;
        if ( (*(int (__fastcall **)(__int64 *, __int64))(v39 + 248))(v38, v14) >= 0 )
          ++*((_DWORD *)this + 94);
        else
          *((_BYTE *)v12 + 33) = 0;
      }
      else
      {
        (*(void (**)(void))(v39 + 256))();
      }
    }
  }
  else
  {
    v17 = (int *)this[29];
    if ( v17 )
      v18 = *v17;
    else
      v18 = 0;
    v19 = v18 + 1;
    v20 = (ImmersiveMonitorInfo *)operator new(0x258uLL, (const struct std::nothrow_t *)&std::nothrow);
    v41 = v20;
    if ( v20 )
      v21 = ImmersiveMonitorInfo::ImmersiveMonitorInfo(v20, a3, v19, v9, &rc, v10, a4);
    else
      v21 = 0LL;
    v41 = v21;
    if ( !v21 )
      goto LABEL_16;
    v44 = (char *)(this + 42);
    v22 = (_QWORD *)Microsoft::WRL::Details::Make<CImmersiveMonitor,ImmersiveMonitorInfo * &,unsigned long &,CCoSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>> *>(
                      &v40,
                      &v41,
                      this + 35,
                      &v44);
    v23 = *v22 + 72LL;
    v24 = v23 & ((unsigned __int128)-(__int128)(unsigned __int64)*v22 >> 64);
    v42 = v24;
    *v22 = 0LL;
    if ( v40 )
    {
      v40 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Release();
    }
    if ( v24 )
    {
      v40 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
      v25 = v21;
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v24)(
             v24,
             &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
             &v40) >= 0 )
      {
        (*(void (__fastcall **)(__int64, HDPA *))(*(_QWORD *)v40 + 24LL))(v40, this);
        v27 = 0;
        if ( a4 )
        {
          LOBYTE(v26) = *((_BYTE *)this + 368);
          v27 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 248LL))(v24, v26);
        }
        v25 = v21;
        if ( v27 >= 0 )
        {
          if ( DPA_InsertPtr(this[29], 0x7FFFFFFF, v21) == -1 )
          {
            v25 = v21;
          }
          else
          {
            v11 = v21;
            Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((char *)v21 + 16, &v42);
            ++*((_DWORD *)this + 94);
            v25 = 0LL;
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
      v21 = v25;
    }
    if ( v21 )
      ImmersiveMonitorInfo::`scalar deleting destructor'(v21, v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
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
  operator delete[](v43);
}
