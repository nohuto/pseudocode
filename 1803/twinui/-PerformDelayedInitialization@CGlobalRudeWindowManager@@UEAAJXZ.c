/*
 * XREFs of ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ @ 0x1802E10F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18001EF40 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800962CC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_28558308745b8b68956af0725e07d355___ @ 0x1802DF878 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_28558308745b8b68956af0725e07d355___.c)
 *     CGlobalRudeWindowManager::ForEachWindow__lambda_751341b423e19cb2620ad3677ac2d76b___ @ 0x1802DF9B0 (CGlobalRudeWindowManager--ForEachWindow__lambda_751341b423e19cb2620ad3677ac2d76b___.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CGlobalRudeWindowManager::PerformDelayedInitialization(IUnknown **this)
{
  HRESULT v2; // eax
  int v3; // eax
  void *v4; // rbx
  int v5; // eax
  wil::details::in1diag3 *v6; // rcx
  IUnknown **v7; // rdi
  const char *v8; // r9
  __int64 result; // rax
  __int64 v10; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v11[2]; // [rsp+28h] [rbp-50h] BYREF
  __int128 v12; // [rsp+38h] [rbp-40h] BYREF
  __int64 v13; // [rsp+48h] [rbp-30h]
  _QWORD v14[5]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  char *v16; // [rsp+88h] [rbp+10h] BYREF
  char v17; // [rsp+90h] [rbp+18h] BYREF
  void *ppvOut; // [rsp+98h] [rbp+20h] BYREF

  v11[1] = -2LL;
  try
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v2 = IUnknown_QueryService(
           *(this - 1),
           (const GUID *const)&SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &ppvOut);
    if ( v2 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        242LL,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v2);
    v3 = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v17);
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        245LL,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v3);
    v10 = 0LL;
    v4 = ppvOut;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v5 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v4 + 112LL))(v4, &v10);
    v6 = retaddr;
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        248LL,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v5);
    v12 = 0LL;
    v13 = 0LL;
    v11[0] = &v12;
    CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_28558308745b8b68956af0725e07d355___(
      (__int64)v6,
      v10,
      (__int64)v11);
    LODWORD(v16) = 0;
    v7 = this - 3;
    v14[0] = v7;
    v14[1] = &v12;
    v14[2] = &v16;
    CGlobalRudeWindowManager::ForEachWindow__lambda_751341b423e19cb2620ad3677ac2d76b___((__int64)v7, (__int64)v14);
    if ( (int)v16 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        286LL,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v16);
    CGlobalRudeWindowManager::RecalculateRudeWindowState((__int64)v7, 0, 0LL);
    std::vector<HWND__ *>::_Tidy((__int64)&v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v16) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x124,
                     (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
                     v8);
    return (unsigned int)v16;
  }
  return result;
}
