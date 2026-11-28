/*
 * XREFs of ?_RegisterForServices@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x18020A170
 * Callers:
 *     ?ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180209BA0 (-ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003C9A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::_RegisterForServices(CMiracastBannerExperienceManager *this)
{
  const struct _TlgProvider_t *v2; // rcx
  __int64 v3; // rbx
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // rbx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (const struct _TlgProvider_t *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                        (__int64)this,
                                        (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v2 > 5u )
    TlgWrite(v2, &unk_1804FD367, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( !*((_DWORD *)this + 62) )
  {
    v3 = *((_QWORD *)this + 10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 32);
    v4 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, char *))(*(_QWORD *)v3 + 24LL))(
           v3,
           &SID_ImmersiveRawInputProvider,
           &GUID_c1235996_b084_4af2_8663_28f19352097e,
           (char *)this + 256);
    if ( v4 < 0 )
    {
      v5 = 1055LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
      return (unsigned int)v4;
    }
    v4 = (*(__int64 (__fastcall **)(_QWORD, CMiracastBannerExperienceManager *, __int64, char *))(**((_QWORD **)this + 32)
                                                                                                + 24LL))(
           *((_QWORD *)this + 32),
           this,
           5LL,
           (char *)this + 248);
    if ( v4 < 0 )
    {
      v5 = 1056LL;
      goto LABEL_6;
    }
  }
  if ( !*((_DWORD *)this + 63) )
  {
    v7 = *((_QWORD *)this + 10);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 11);
    v4 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, char *))(*(_QWORD *)v7 + 24LL))(
           v7,
           &SID_IImmersiveMonitorService,
           &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
           (char *)this + 88);
    if ( v4 < 0 )
    {
      v5 = 1061LL;
      goto LABEL_6;
    }
    v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 11) + 24LL))(
           *((_QWORD *)this + 11),
           ((unsigned __int64)this + 32) & -(__int64)(this != 0LL),
           (char *)this + 252);
    if ( v4 < 0 )
    {
      v5 = 1062LL;
      goto LABEL_6;
    }
  }
  return 0LL;
}
