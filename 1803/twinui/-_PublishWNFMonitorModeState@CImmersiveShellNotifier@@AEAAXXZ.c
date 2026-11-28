/*
 * XREFs of ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ @ 0x1801E4914
 * Callers:
 *     ?DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1801E4450 (-DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_.c)
 *     ?MonitorAdded@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@@Z @ 0x1801E44B0 (-MonitorAdded@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?OnDesktopVisibilityChanged@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@H@Z @ 0x1801E44D0 (-OnDesktopVisibilityChanged@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@H@Z.c)
 *     ?PerformDelayedInitialization@CImmersiveShellNotifier@@EEAAJXZ @ 0x1801E44F0 (-PerformDelayedInitialization@CImmersiveShellNotifier@@EEAAJXZ.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18000677C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_MONITOR_DATA@@PEA_N@Z @ 0x1801E4784 (-_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_M.c)
 */

void __fastcall CImmersiveShellNotifier::_PublishWNFMonitorModeState(CImmersiveShellNotifier *this)
{
  int v2; // eax
  unsigned int *v3; // rbx
  int v4; // edi
  unsigned int v5; // r12d
  unsigned int v6; // r15d
  __int64 v7; // rdi
  unsigned int v8; // eax
  unsigned __int128 v9; // rax
  unsigned __int64 Context; // [rsp+20h] [rbp-10h]
  void *Buffer; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+48h] BYREF
  struct IImmersiveMonitor *v13; // [rsp+80h] [rbp+50h] BYREF

  if ( *((_BYTE *)this + 136)
    && (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 16) + 24LL))(*((_QWORD *)this + 16), &v12) >= 0
    && is_mul_ok(v12, 0xCuLL)
    && 12 * (unsigned __int64)v12 + 4 >= 12 * (unsigned __int64)v12 )
  {
    Buffer = (void *)(((v12 * (unsigned __int128)0xCuLL) >> 64) & (unsigned __int64)Buffer);
    v2 = CTCoAllocPolicy::Alloc((void *)(12LL * v12 + 4), 1, 12LL * v12 + 4, &Buffer);
    v3 = (unsigned int *)Buffer;
    v4 = v2;
    if ( v2 >= 0 )
    {
      v5 = 0;
      v6 = 0;
      do
      {
        if ( v6 >= v12 )
          break;
        v13 = 0LL;
        v7 = *((_QWORD *)this + 16);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IImmersiveMonitor **))(*(_QWORD *)v7 + 40LL))(
               v7,
               v6,
               &v13);
        if ( v4 >= 0 )
        {
          v4 = CImmersiveShellNotifier::_AddConnectedMonitor(
                 this,
                 v13,
                 v5,
                 v12,
                 (struct WNF_IMMERSIVE_MONITOR_DATA *)(v3 + 1),
                 (bool *)&Buffer);
          if ( v4 >= 0 )
          {
            if ( (_BYTE)Buffer )
              ++v5;
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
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
        if ( is_mul_ok(0xCuLL, *v3)
          && (__int64)v9 + 4 >= (unsigned __int64)v9
          && (unsigned __int64)(v9 + 4) <= 0xFFFFFFFF )
        {
          RtlPublishWnfStateData(
            WNF_IMSN_MONITORMODECHANGED,
            *((PCWNF_TYPE_ID *)&v9 + 1),
            v3,
            v9 + 4,
            (const void *)(*((_QWORD *)&v9 + 1) & Context));
        }
      }
    }
    CoTaskMemFree(v3);
  }
}
