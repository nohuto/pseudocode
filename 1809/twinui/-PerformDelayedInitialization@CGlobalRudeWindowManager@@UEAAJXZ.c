/*
 * XREFs of ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ @ 0x180076430
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x1800327D0 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E110 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CGlobalRudeWindowManager::ForEachWindow__lambda_8fda44886fd2153a186b4a4a7446e511___ @ 0x1800765B0 (CGlobalRudeWindowManager--ForEachWindow__lambda_8fda44886fd2153a186b4a4a7446e511___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_d9dedd6544706c04615de72c6040cc00___ @ 0x180076644 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_d9dedd6544706c04615de72c6040cc00___.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18009162C (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CGlobalRudeWindowManager::PerformDelayedInitialization(IUnknown **this)
{
  HRESULT v2; // eax
  int v3; // eax
  wil::details::in1diag3 *v4; // rcx
  void *v5; // rbx
  int v6; // eax
  wil::details::in1diag3 *v7; // rcx
  IUnknown **v8; // rdi
  wil::details::in1diag3 *v9; // rcx
  const char *v10; // r9
  const char *v11; // r9
  __int64 result; // rax
  __int64 v13; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v14[2]; // [rsp+28h] [rbp-50h] BYREF
  __int128 v15; // [rsp+38h] [rbp-40h] BYREF
  __int64 v16; // [rsp+48h] [rbp-30h]
  _QWORD v17[5]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v19; // [rsp+88h] [rbp+10h] BYREF
  char v20; // [rsp+90h] [rbp+18h] BYREF
  void *ppvOut; // [rsp+98h] [rbp+20h] BYREF

  v14[1] = -2LL;
  try
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
    v2 = IUnknown_QueryService(
           *(this - 1),
           (const GUID *const)&SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &ppvOut);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xF3,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v2,
        v13);
    }
    else
    {
      v3 = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v20);
      v4 = retaddr;
      if ( v3 >= 0 )
      {
        v13 = 0LL;
        v5 = ppvOut;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v13);
        v6 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v5 + 112LL))(v5, &v13);
        v7 = retaddr;
        if ( v6 >= 0 )
        {
          v15 = 0LL;
          v16 = 0LL;
          v14[0] = &v15;
          CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_d9dedd6544706c04615de72c6040cc00___(
            retaddr,
            v13,
            v14);
          v19 = 0;
          v8 = this - 3;
          v17[0] = v8;
          v17[1] = &v15;
          v17[2] = &v19;
          CGlobalRudeWindowManager::ForEachWindow__lambda_8fda44886fd2153a186b4a4a7446e511___(v8, v17);
          v9 = retaddr;
          v10 = (const char *)(unsigned int)v19;
          if ( v19 >= 0 )
          {
            CGlobalRudeWindowManager::RecalculateRudeWindowState((__int64)v8, 0, 0LL);
            std::vector<HWND__ *>::_Tidy(&v15);
            Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v13);
            Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
            return 0LL;
          }
LABEL_10:
          wil::details::in1diag3::Throw_Hr(
            v9,
            (void *)0x11F,
            (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
            v10,
            v13);
          JUMPOUT(0x1800E6389LL);
        }
LABEL_9:
        wil::details::in1diag3::Throw_Hr(
          v7,
          (void *)0xF9,
          (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
          (const char *)(unsigned int)v6,
          v13);
        goto LABEL_10;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v4,
      (void *)0xF6,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v3,
      v13);
    goto LABEL_9;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x125,
                           (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
                           v11);
  }
  return result;
}
