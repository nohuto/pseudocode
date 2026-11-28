/*
 * XREFs of ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ @ 0x1800657EC
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveShellNotifier@@EEAAJXZ @ 0x180065460 (-PerformDelayedInitialization@CImmersiveShellNotifier@@EEAAJXZ.c)
 *     ?DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1802598B0 (-DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_.c)
 *     ?MonitorAdded@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@@Z @ 0x180259920 (-MonitorAdded@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?OnDesktopVisibilityChanged@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@H@Z @ 0x180259940 (-OnDesktopVisibilityChanged@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_MONITOR_DATA@@PEA_N@Z @ 0x180066124 (-_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_M.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180093E10 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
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
    v2 = CTCoAllocPolicy::Alloc((void *)(12LL * v12 + 4), 1u, 12LL * v12 + 4, &Buffer);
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
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v13);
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
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v13);
        ++v6;
      }
      while ( v4 >= 0 );
      if ( v4 >= 0 )
      {
        qsort_s(v3 + 1, v5, 0xCuLL, CImmersiveShellNotifier::SortByImmersivenessCompareFunc, 0LL);
        v8 = 32;
        if ( v5 < 0x20 )
          v8 = v5;
        *v3 = v8;
        qsort_s(v3 + 1, v8, 0xCuLL, CImmersiveShellNotifier::SortByMonitorIdCompareFunc, 0LL);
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
