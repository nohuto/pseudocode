/*
 * XREFs of CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_d9dedd6544706c04615de72c6040cc00___ @ 0x18006F234
 * Callers:
 *     ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ @ 0x18006F020 (-PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E5B0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x18006F390 (--0Iterator@-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMonitor@@@WRL@Micr.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x18006F3C8 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMon.c)
 *     ?_Reserve@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IEAAX_K@Z @ 0x18006F44C (-_Reserve@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@IEAAX_K@Z.c)
 *     ??0?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z @ 0x180096A30 (--0-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@d.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_d9dedd6544706c04615de72c6040cc00___(
        __int64 a1,
        __int64 a2,
        __int64 **a3)
{
  __int64 v5; // rbx
  int v6; // eax
  int v7; // eax
  __int64 *v8; // rbx
  __int128 *v9; // rax
  __int128 v10; // xmm0
  __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  int v13; // [rsp+28h] [rbp-29h] BYREF
  __int64 v14; // [rsp+30h] [rbp-21h] BYREF
  int v15; // [rsp+38h] [rbp-19h] BYREF
  __int64 v16[2]; // [rsp+40h] [rbp-11h] BYREF
  __int64 v17; // [rsp+50h] [rbp-1h] BYREF
  unsigned int v18; // [rsp+58h] [rbp+7h]
  int v19; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v20[3]; // [rsp+68h] [rbp+17h] BYREF
  __int128 v21; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v20[2] = -2LL;
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v17);
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::Iterator(
    &v15,
    &v17,
    0LL);
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::Iterator(
    &v19,
    &v17,
    v18);
  while ( v15 != v19 || v16[1] != v20[1] )
  {
    v5 = v16[0];
    v14 = v16[0];
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v14);
    v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 48LL))(v5, &v13);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE7,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v6);
LABEL_19:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
      break;
    }
    if ( !v13 )
      goto LABEL_19;
    v7 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v5 + 72LL))(v5, &v21);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xFF,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v7,
        v13);
      __debugbreak();
    }
    v8 = *a3;
    v9 = (__int128 *)(*a3)[1];
    if ( &v21 >= v9 || (v11 = *v8, *v8 > (unsigned __int64)&v21) )
    {
      if ( v9 == (__int128 *)v8[2] )
      {
        std::vector<tagRECT>::_Reserve(*a3);
        v9 = (__int128 *)v8[1];
      }
      v10 = v21;
    }
    else
    {
      v12 = (unsigned __int64)&v21 - v11;
      if ( v9 == (__int128 *)v8[2] )
      {
        std::vector<tagRECT>::_Reserve(*a3);
        v11 = *v8;
        v9 = (__int128 *)v8[1];
      }
      v10 = *(_OWORD *)((v12 & 0xFFFFFFFFFFFFFFF0uLL) + v11);
    }
    *v9 = v10;
    v8[1] += 16LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
    ++v15;
    details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::GetCurrentObject(&v15);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v20);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v16);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
}
