/*
 * XREFs of ?_RegisterForServices@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x1801F1980
 * Callers:
 *     ?ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x1801F15B0 (-ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::_RegisterForServices(CMiracastBannerExperienceManager *this)
{
  char *v1; // rsi
  __int64 v3; // rbx
  _QWORD *v4; // r14
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v8; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (char *)this + 220;
  if ( !*((_DWORD *)this + 55) )
  {
    v3 = *((_QWORD *)this + 10);
    v4 = (_QWORD *)((char *)this + 232);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
    v5 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, _QWORD *))(*(_QWORD *)v3 + 24LL))(
           v3,
           &SID_ImmersiveRawInputProvider,
           &GUID_c1235996_b084_4af2_8663_28f19352097e,
           v4);
    if ( v5 < 0 )
    {
      v6 = 810LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
    v5 = (*(__int64 (__fastcall **)(_QWORD, CMiracastBannerExperienceManager *, __int64, char *))(*(_QWORD *)*v4 + 24LL))(
           *v4,
           this,
           5LL,
           v1);
    if ( v5 < 0 )
    {
      v6 = 811LL;
      goto LABEL_4;
    }
  }
  if ( !*((_DWORD *)this + 56) )
  {
    v8 = *((_QWORD *)this + 10);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 11);
    v5 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, char *))(*(_QWORD *)v8 + 24LL))(
           v8,
           &SID_IImmersiveMonitorService,
           &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
           (char *)this + 88);
    if ( v5 < 0 )
    {
      v6 = 816LL;
      goto LABEL_4;
    }
    v5 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 11) + 24LL))(
           *((_QWORD *)this + 11),
           (char *)this + 32,
           (char *)this + 224);
    if ( v5 < 0 )
    {
      v6 = 817LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
