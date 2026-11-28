/*
 * XREFs of ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ @ 0x180039110
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveShellNotifier@@EEAAJXZ @ 0x180039040 (-PerformDelayedInitialization@CImmersiveShellNotifier@@EEAAJXZ.c)
 *     ?DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180276150 (-DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_.c)
 *     ?MonitorAdded@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802761B0 (-MonitorAdded@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?OnDesktopVisibilityChanged@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@H@Z @ 0x1802761D0 (-OnDesktopVisibilityChanged@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_MONITOR_DATA@@PEA_N@Z @ 0x1800392D0 (-_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_M.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18007FF28 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveShellNotifier::_PublishWNFMonitorModeState(CImmersiveShellNotifier *this)
{
  int v2; // eax
  unsigned int *v3; // rbx
  int v4; // edi
  unsigned int v5; // r15d
  unsigned int v6; // esi
  IImmersiveMonitorManager *ptr; // rdi
  unsigned int v8; // eax
  unsigned __int128 v9; // rax
  unsigned __int64 v10; // rcx
  WNF_IMMERSIVE_MONITOR_DATA *prgMonitorInfo; // [rsp+20h] [rbp-10h]
  unsigned __int64 fAddedMonitor; // [rsp+70h] [rbp+40h] BYREF
  unsigned int cTotalMonitors; // [rsp+78h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+80h] [rbp+50h] BYREF

  if ( this->_fPublishState
    && this->_spMonitorManager.ptr_->GetCount(this->_spMonitorManager.ptr_, &cTotalMonitors) >= 0
    && is_mul_ok(cTotalMonitors, 0xCuLL)
    && 12 * (unsigned __int64)cTotalMonitors + 4 >= 12 * (unsigned __int64)cTotalMonitors )
  {
    fAddedMonitor &= (cTotalMonitors * (unsigned __int128)0xCuLL) >> 64;
    v2 = CTCoAllocPolicy::Alloc((void *)cTotalMonitors, 1u, 12LL * cTotalMonitors + 4, (void **)&fAddedMonitor);
    v3 = (unsigned int *)fAddedMonitor;
    v4 = v2;
    if ( v2 >= 0 )
    {
      v5 = 0;
      v6 = 0;
      do
      {
        if ( v6 >= cTotalMonitors )
          break;
        spMonitor.ptr_ = 0LL;
        ptr = this->_spMonitorManager.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
        v4 = ptr->GetAt(ptr, v6, &spMonitor.ptr_);
        if ( v4 >= 0 )
        {
          v4 = CImmersiveShellNotifier::_AddConnectedMonitor(
                 this,
                 spMonitor.ptr_,
                 v5,
                 cTotalMonitors,
                 (WNF_IMMERSIVE_MONITOR_DATA *)(v3 + 1),
                 (bool *)&fAddedMonitor);
          if ( v4 >= 0 )
          {
            if ( (_BYTE)fAddedMonitor )
              ++v5;
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
        ++v6;
      }
      while ( v4 >= 0 );
      if ( v4 >= 0 )
      {
        qsort_s(
          v3 + 1,
          v5,
          0xCuLL,
          (_CoreCrtSecureSearchSortCompareFunction)CImmersiveShellNotifier::SortByImmersivenessCompareFunc,
          0LL);
        v8 = 32;
        if ( v5 < 0x20 )
          v8 = v5;
        *v3 = v8;
        qsort_s(
          v3 + 1,
          v8,
          0xCuLL,
          (_CoreCrtSecureSearchSortCompareFunction)CImmersiveShellNotifier::SortByMonitorIdCompareFunc,
          0LL);
        v9 = 0xC * (unsigned __int128)*v3;
        if ( is_mul_ok(0xCuLL, *v3) )
        {
          v10 = v9 + 4;
          if ( (__int64)v9 + 4 >= (unsigned __int64)v9 && v10 <= 0xFFFFFFFF )
            RtlPublishWnfStateData(
              WNF_IMSN_MONITORMODECHANGED,
              *((PCWNF_TYPE_ID *)&v9 + 1),
              v3,
              v10,
              (const void *)(*((_QWORD *)&v9 + 1) & (unsigned __int64)prgMonitorInfo));
        }
      }
    }
    CoTaskMemFree(v3);
  }
}
