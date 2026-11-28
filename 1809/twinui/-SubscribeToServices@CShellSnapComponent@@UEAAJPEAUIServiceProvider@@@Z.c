/*
 * XREFs of ?SubscribeToServices@CShellSnapComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x18002A7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellSnapComponent::SubscribeToServices(CShellSnapComponent *this, struct IServiceProvider *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 14);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         (char *)this + 112);
  if ( v4 < 0 )
  {
    v10 = 116LL;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 13);
    v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
           a2,
           &SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           (char *)this + 104);
    if ( v4 < 0 )
    {
      v10 = 117LL;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 19);
      v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, char *))a2->QueryService)(
             a2,
             &unk_1804A71A8,
             &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
             (char *)this + 152);
      if ( v4 < 0 )
      {
        v10 = 118LL;
      }
      else
      {
        v5 = *((_QWORD *)this + 20);
        if ( v5 )
        {
          *((_QWORD *)this + 20) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        }
        v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
               a2,
               &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
               &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
               (char *)this + 160);
        if ( v4 < 0 )
        {
          v10 = 119LL;
        }
        else
        {
          v6 = *((_QWORD *)this + 18);
          if ( v6 )
          {
            *((_QWORD *)this + 18) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
          }
          v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
                 a2,
                 &SID_MultitaskingViewServiceProvider,
                 &GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215,
                 (char *)this + 144);
          if ( v4 < 0 )
          {
            v10 = 120LL;
          }
          else
          {
            v7 = *((_QWORD *)this + 22);
            if ( v7 )
            {
              *((_QWORD *)this + 22) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
            }
            v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                   a2,
                   &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
                   &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
                   (char *)this + 176);
            if ( v4 < 0 )
            {
              v10 = 121LL;
            }
            else
            {
              v8 = *((_QWORD *)this + 23);
              if ( v8 )
              {
                *((_QWORD *)this + 23) = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
              }
              v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                     a2,
                     &GUID_45b9a96a_a75e_486a_be8f_12055bb1d55c,
                     &GUID_45b9a96a_a75e_486a_be8f_12055bb1d55c,
                     (char *)this + 184);
              if ( v4 >= 0 )
                return 0LL;
              v10 = 122LL;
            }
          }
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
