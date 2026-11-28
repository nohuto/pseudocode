/*
 * XREFs of _lambda_158cd24150d3aa70f7981189111b69bc_::operator() @ 0x180056A5C
 * Callers:
 *     ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ @ 0x180056A28 (-IsShellLauncherEnabledForCurrentUser@@YA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_158cd24150d3aa70f7981189111b69bc_::operator()(
        bool *isShellLauncherEnabledForCurrentUser,
        _BYTE *a2)
{
  int v3; // ebx
  Windows::Internal::Shell::ShellLauncher::IShellLauncherManager *v4; // rcx
  __int64 v6; // rax
  HRESULT v7; // eax
  Windows::Internal::Shell::ShellLauncher::IShellLauncherManager *ptr; // rbx
  HRESULT v9; // eax
  HRESULT v10; // eax
  unsigned __int8 isShellLauncherEnabledOnSystem; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int8 userAppIsExplorer[7]; // [rsp+21h] [rbp-4Fh] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShellLauncher::IShellLauncherManager> shellLauncherManager; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::ShellLauncher::IShellLauncherProfile> profile; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::ShellLauncher::IShellLauncherProfile2> profile2; // [rsp+38h] [rbp-38h] BYREF
  Windows::Internal::Shell::ShellLauncher::IShellLauncherManager *v16; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v17; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  shellLauncherManager.ptr_ = 0LL;
  v17.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v17,
    RuntimeClass_Windows_Internal_Shell_ShellLauncher_ShellLauncherManager,
    0x3Au,
    0x39u);
  v3 = RoActivateInstance(v17.hstr_, &v16);
  if ( v3 >= 0 )
  {
    v6 = *(_QWORD *)&GUID_aefd68fb_80b4_4031_ba93_14b27c7fdab2.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_aefd68fb_80b4_4031_ba93_14b27c7fdab2.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v6 = *(_QWORD *)GUID_aefd68fb_80b4_4031_ba93_14b27c7fdab2.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v6 )
    {
      v3 = v16->QueryInterface(v16, &GUID_aefd68fb_80b4_4031_ba93_14b27c7fdab2, (void **)&shellLauncherManager.ptr_);
      v16->Release(v16);
    }
    else
    {
      shellLauncherManager.ptr_ = v16;
    }
    if ( v3 >= 0 )
    {
      isShellLauncherEnabledOnSystem = 0;
      v7 = shellLauncherManager.ptr_->IsShellLauncherEnabled(shellLauncherManager.ptr_, &isShellLauncherEnabledOnSystem);
      v3 = v7;
      if ( v7 >= 0 )
      {
        if ( isShellLauncherEnabledOnSystem )
        {
          profile.ptr_ = 0LL;
          ptr = shellLauncherManager.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&profile);
          v9 = ptr->GetProfileForUser(ptr, 0LL, &profile.ptr_);
          v3 = v9;
          if ( v9 >= 0 )
          {
            if ( profile.ptr_ )
            {
              profile2.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&profile2);
              profile.ptr_->QueryInterface(profile.ptr_, &GUID_6ac643cc_a2fb_4acd_af83_309fba378992, (void **)&profile2);
              if ( profile2.ptr_ )
              {
                v10 = profile2.ptr_->get_IsAppExplorer(profile2.ptr_, userAppIsExplorer);
                v3 = v10;
                if ( v10 >= 0 )
                {
                  if ( !userAppIsExplorer[0] )
                    *a2 = 1;
                  v3 = 0;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    0x1Fu,
                    "internal\\shell\\private\\inc\\devicelockdownhelpers.h",
                    v10);
                }
              }
              else
              {
                v3 = -2147024882;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&profile2);
            }
            else
            {
              v3 = -2147024882;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x19u,
              "internal\\shell\\private\\inc\\devicelockdownhelpers.h",
              v9);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&profile);
        }
        else
        {
          *a2 = 0;
          v3 = 0;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(retaddr, 0x12u, "internal\\shell\\private\\inc\\devicelockdownhelpers.h", v7);
      }
    }
  }
  v4 = shellLauncherManager.ptr_;
  if ( shellLauncherManager.ptr_ )
  {
    shellLauncherManager.ptr_ = 0LL;
    v4->Release(v4);
  }
  return (unsigned int)v3;
}
