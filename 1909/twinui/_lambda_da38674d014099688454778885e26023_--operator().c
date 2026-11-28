/*
 * XREFs of _lambda_da38674d014099688454778885e26023_::operator() @ 0x18040EF08
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da38674d014099688454778885e26023___::Run @ 0x18040F7E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_da38674d014099688454778885e26023___--Run.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18013050C (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     WPP_SF_ @ 0x1801713E4 (WPP_SF_.c)
 *     ?HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ @ 0x18040F3EC (-HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1804109C0 (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 */

void __fastcall lambda_da38674d014099688454778885e26023_::operator()(__int64 a1)
{
  __int64 v2; // rax
  int v3; // esi
  unsigned __int64 v4; // rdi
  const WCHAR **v5; // rbp
  __int64 v6; // rcx
  CPrivacyUIController::_ApplicationCameraState *v7; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v8; // [rsp+48h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Eu, (__int64)&WPP_27965e2740383d42915a07631f0b349c_Traceguids);
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v8, (RTL_SRWLOCK *)(*(_QWORD *)(a1 + 8) + 96LL));
  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  v4 = 0LL;
  if ( *(_QWORD *)(v2 + 128) )
  {
    v5 = (const WCHAR **)v7;
    while ( v3 >= 0 )
    {
      v3 = -2147316575;
      if ( v4 < *(_QWORD *)(v2 + 128) )
      {
        v3 = 0;
        v5 = *(const WCHAR ***)(*(_QWORD *)(v2 + 120) + 8 * v4);
      }
      if ( v3 >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
             v5 + 4,
             *(const WCHAR **)a1,
             -1) == 2 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Fu, (__int64)&WPP_27965e2740383d42915a07631f0b349c_Traceguids);
        }
        v6 = *(_QWORD *)(a1 + 24);
        LODWORD(v7) = 0;
        (*(void (__fastcall **)(__int64, CPrivacyUIController::_ApplicationCameraState **))(*(_QWORD *)v6 + 168LL))(
          v6,
          &v7);
        if ( CPrivacyUIController::_ApplicationCameraState::HasActiveCameraStream((CPrivacyUIController::_ApplicationCameraState *)v5)
          && !(_DWORD)v7 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x30u,
              (__int64)&WPP_27965e2740383d42915a07631f0b349c_Traceguids);
          }
          *(_BYTE *)(*(_QWORD *)(a1 + 8) + 104LL) = 1;
          CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(*(CPrivacyUIController **)(a1 + 8));
        }
        break;
      }
      v2 = *(_QWORD *)(a1 + 8);
      if ( ++v4 >= *(_QWORD *)(v2 + 128) )
        break;
    }
  }
  CoTaskMemFree(*(LPVOID *)a1);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
}
