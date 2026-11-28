/*
 * XREFs of ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x1803DF928
 * Callers:
 *     ??$MakeAndInitialize@VCPrivacyUIController@@V1@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Details@WRL@Microsoft@@YAJPEAPEAVCPrivacyUIController@@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Z @ 0x1803DE1DC (--$MakeAndInitialize@VCPrivacyUIController@@V1@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifi.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x1803DE430 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ?Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z @ 0x1803DF9BC (-Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z.c)
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_4f1e12eb591a67bed2718467b7f0f72c___ @ 0x1803E5858 (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_4f1e12eb591a67bed2718467b7f0f7.c)
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_c4799b68e2f3faa5f31b432e515d7b65___ @ 0x1803E5914 (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_c4799b68e2f3faa5f31b432e515d7b.c)
 *     _lambda_4f1e12eb591a67bed2718467b7f0f72c_::operator() @ 0x1803E5E14 (_lambda_4f1e12eb591a67bed2718467b7f0f72c_--operator().c)
 *     ??_E?$CTaskWrapper@V_lambda_0771e35964b02190cd3d512af3973231_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803E5F10 (--_E-$CTaskWrapper@V_lambda_0771e35964b02190cd3d512af3973231_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??_G?$CTaskWrapper@V_lambda_7e2a8bedc04fd82986c2abda4e476b2b_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803E5F60 (--_G-$CTaskWrapper@V_lambda_7e2a8bedc04fd82986c2abda4e476b2b_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1803E6060 (-ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEA.c)
 *     ?s_CameraStreamStateChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1803E7BB0 (-s_CameraStreamStateChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@.c)
 *     ?s_LauncherVisibilityChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1803E7C70 (-s_LauncherVisibilityChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveApplicationNotification@@UILockScreenAppRunningCallback@@UIDesktopVisibilityChangesNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800090A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveApplic.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(volatile int **a1)
{
  volatile int *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplicationNotification,ILockScreenAppRunningCallback,IDesktopVisibilityChangesNotification,Microsoft::WRL::FtmBase>::Release(
             (__int64)v1,
             v1);
  }
  return result;
}
