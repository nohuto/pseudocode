/*
 * XREFs of ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z @ 0x180369650
 * Callers:
 *     ?OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z @ 0x18036A8F0 (-OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z.c)
 *     ?InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupBase@@PEAK@Z @ 0x180444A88 (-InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupB.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?CreateRunningShareInfo@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAURUNNING_SHARE_INFO@@@Z @ 0x180369A10 (-CreateRunningShareInfo@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAURUNNING_SHARE_INFO@@@Z.c)
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z @ 0x180369E64 (-FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z.c)
 *     ?GetRunningShareManager@@YAJPEAPEAUIRunningShareManager@@@Z @ 0x18036A0C4 (-GetRunningShareManager@@YAJPEAPEAUIRunningShareManager@@@Z.c)
 */

__int64 __fastcall AddRunningShareEntry(
        const struct _GUID *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  HRESULT RunningShareInfo; // ebx
  __int64 v11; // rbx
  __int64 v12; // rcx
  struct IRunningShareManager *ppv; // [rsp+40h] [rbp-79h] BYREF
  __int64 v15; // [rsp+48h] [rbp-71h] BYREF
  __int64 v16[2]; // [rsp+50h] [rbp-69h] BYREF
  _BYTE v17[80]; // [rsp+60h] [rbp-59h] BYREF

  RunningShareInfo = CreateRunningShareInfo(
                       a1,
                       (struct SHARING_ACTIVATION_INFO *)a2,
                       a3,
                       a4,
                       (struct RUNNING_SHARE_INFO *)v17);
  if ( RunningShareInfo >= 0 )
  {
    v16[0] = 0LL;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
    RunningShareInfo = CoCreateInstance(
                         &CLSID_ImmersiveShell,
                         0LL,
                         0x404u,
                         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                         (LPVOID *)&ppv);
    if ( RunningShareInfo >= 0 )
    {
      v15 = 0LL;
      RunningShareInfo = (*(__int64 (__fastcall **)(struct IRunningShareManager *, SID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                           ppv,
                           &SID_SharePlatformCore,
                           &GUID_e68c220a_7960_4376_8dcf_52abfdf0df25,
                           &v15);
      if ( RunningShareInfo >= 0 )
      {
        v11 = v15;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
        RunningShareInfo = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64, __int64, __int64, __int64, __int64 *))(*(_QWORD *)v11 + 32LL))(
                             v11,
                             v17,
                             a5,
                             a6,
                             a7,
                             a8,
                             v16);
      }
      v12 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
    if ( RunningShareInfo >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      if ( (int)GetRunningShareManager(&ppv) >= 0 )
        (*(void (__fastcall **)(struct IRunningShareManager *, const struct _GUID *, _QWORD, __int64))(*(_QWORD *)ppv + 40LL))(
          ppv,
          a1,
          *(unsigned int *)(a2 + 8),
          v16[0]);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    FreeRunningShareInfo((struct RUNNING_SHARE_INFO *)v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
  }
  return (unsigned int)RunningShareInfo;
}
