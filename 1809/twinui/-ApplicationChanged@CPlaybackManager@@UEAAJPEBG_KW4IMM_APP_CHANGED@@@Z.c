/*
 * XREFs of ?ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KW4IMM_APP_CHANGED@@@Z @ 0x180336E80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000EF08 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@@Z @ 0x180044754 (-ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrp.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180044C78 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?ComputeAggregateApplicationState@CPlaybackManager@@AEAAJ_KPEAH111@Z @ 0x180336FF8 (-ComputeAggregateApplicationState@CPlaybackManager@@AEAAJ_KPEAH111@Z.c)
 *     ?IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AEAA?AW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@W4IMM_APP_CHANGED@@H@Z @ 0x1803370A8 (-IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AEAA-AW4__MIDL___MIDL_itf_playbackman.c)
 */

__int64 __fastcall CPlaybackManager::ApplicationChanged(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned int a4)
{
  HRESULT Pointer; // ebx
  LPVOID v9; // rbx
  CPlaybackManager *v10; // rsi
  int v11; // eax
  int v13; // [rsp+30h] [rbp-20h] BYREF
  int v14; // [rsp+34h] [rbp-1Ch] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  _RTL_CRITICAL_SECTION *v16[2]; // [rsp+40h] [rbp-10h] BYREF
  int v17; // [rsp+98h] [rbp+48h] BYREF

  if ( a4 - 13 <= 1 && (Pointer = 0, *(_BYTE *)(a1 + 144)) )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)(a1 + 96), v16);
    if ( *(_QWORD *)(a1 + 40) )
      goto LABEL_7;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
    Pointer = CoCreateInstance(
                &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                0LL,
                0x404u,
                &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                &ppv);
    if ( Pointer >= 0 )
    {
      v9 = ppv;
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)(a1 + 40));
      Pointer = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64))(*(_QWORD *)v9 + 24LL))(
                  v9,
                  &SID_ImmersiveApplicationArrayService,
                  &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
                  a1 + 40);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
    if ( Pointer >= 0 )
    {
LABEL_7:
      v10 = (CPlaybackManager *)(a1 - 160);
      CPlaybackManager::ComputeAggregateApplicationState(v10, a3, &v17, &v14, (int *)&ppv, &v13);
      if ( a4 == 6 && v17 || a4 == 14 && v13 || a4 == 5 && v13 )
        Pointer = -2147467260;
      if ( Pointer >= 0 )
      {
        v11 = CPlaybackManager::IamAppChanged_2_PbmInteractivityChanged(v10, a4, (unsigned int)v14);
        Pointer = (unsigned int)CPlaybackManager::ReportAppInteractivityChange((__int64)v10, a2, a3, v11).Pointer;
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v16);
  }
  else
  {
    return 1;
  }
  return (unsigned int)Pointer;
}
