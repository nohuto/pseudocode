/*
 * XREFs of ?RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z @ 0x18005BB00
 * Callers:
 *     ??$MakeAndInitialize@VCGlobalRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YAJPEAPEAVCGlobalRudeWindowManager@@AEAPEAUIRudeWindowWin32Functions@@@Z @ 0x18005BA64 (--$MakeAndInitialize@VCGlobalRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Reset0@?$_Ptr_base@UBroadcastDVRActiveAppInfo@@@std@@QEAAXPEAUBroadcastDVRActiveAppInfo@@PEAV_Ref_count_base@2@@Z @ 0x18001D56C (-_Reset0@-$_Ptr_base@UBroadcastDVRActiveAppInfo@@@std@@QEAAXPEAUBroadcastDVRActiveAppInfo@@PEAV_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18002AFCC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@Vsrwlock@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005BEA4 (--4-$shared_ptr@Vsrwlock@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4?$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x18005CF40 (--4-$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEA.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18009D2D4 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CGlobalRudeWindowManager::RuntimeClassInitialize(
        CGlobalRudeWindowManager *this,
        struct IRudeWindowWin32Functions *a2)
{
  __int64 *v3; // rbx
  _DWORD *v4; // rax
  __int64 v5; // rbx
  __int64 (*v6)(void); // rax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // rdx
  __int64 v11; // [rsp+38h] [rbp-80h] BYREF
  std::_Ref_count_base *v12[2]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v13; // [rsp+50h] [rbp-68h]
  GUID v14; // [rsp+60h] [rbp-58h] BYREF
  __int64 v15; // [rsp+70h] [rbp-48h]
  __int64 v16; // [rsp+78h] [rbp-40h]
  GUID v17; // [rsp+80h] [rbp-38h]
  __int64 v18; // [rsp+90h] [rbp-28h]
  __int64 v19; // [rsp+98h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v13 = -2LL;
  v3 = (__int64 *)((char *)this + 768);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Appointments::IAppointment>::operator=((char *)this + 768, a2);
  try
  {
    v4 = operator new(0x18uLL);
    if ( v4 )
    {
      v4[2] = 1;
      v4[3] = 1;
      *(_QWORD *)v4 = &std::_Ref_count_obj<wil::srwlock>::`vftable';
      *((_QWORD *)v4 + 2) = 0LL;
    }
    *(_OWORD *)v12 = 0LL;
    std::_Ptr_base<BroadcastDVRActiveAppInfo>::_Reset0(v12, (__int64)(v4 + 4), (__int64)v4);
    std::shared_ptr<wil::srwlock>::operator=((char *)this + 752, v12);
    if ( v12[1] )
      std::_Ref_count_base::_Decref(v12[1]);
    v11 = 0LL;
    v5 = *v3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v6 = *(__int64 (**)(void))(*(_QWORD *)v5 + 88LL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8A,
                           (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
                           (const char *)&v11);
  }
  v7 = v6();
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 141LL;
  }
  else
  {
    v14 = IID_IGlobalRudeWindowManager;
    v15 = 0LL;
    v16 = 0LL;
    v17 = IID_IGlobalRudeWindowNotificationService;
    v18 = v11;
    v19 = 0LL;
    v7 = CImmersiveShellComponent::RegisterServiceInformation(
           (CGlobalRudeWindowManager *)((char *)this + 24),
           (__int64)&v14,
           2uLL);
    v8 = v7;
    if ( v7 >= 0 )
    {
LABEL_9:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      return v8;
    }
    v10 = 148LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
    (const char *)(unsigned int)v7);
  goto LABEL_9;
}
