/*
 * XREFs of ?OnSingletonInit@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@MEAAJXZ @ 0x1801E6810
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EAFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIMiracastReceiver@Miracast@Streaming@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIMiracastReceiver@Miracast@Streaming@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18005E230 (--$ActivateInstance@V-$ComPtr@UIMiracastReceiver@Miracast@Streaming@Media@Windows@@@WRL@Microsof.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVMiracastReceiverStatus@Miracast@Streaming@Media@Windows@@UIMiracastReceiverStatus@2345@@@YAJPEAU?$IAsyncOperation@PEAVMiracastReceiverStatus@Miracast@Streaming@Media@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIMiracastReceiverStatus@Miracast@Streaming@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18005E2C8 (--$BlockOnCompletionAndGetResults@PEAVMiracastReceiverStatus@Miracast@Streaming@Media@Windows@@U.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180089E70 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180089F00 (--1-$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellItem@@XZ @ 0x180089F08 (--B-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801E27C8 (--$ActivateInstance@V-$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@.c)
 *     ?Notify@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TaskbarSettingsNotification@Taskbar@3@@Z @ 0x1801E67F8 (-Notify@-$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@Syst.c)
 *     ?WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@3@PEAU?$IAsyncOperationProgressHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAU?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAPEAUIDeploymentResult@123@@Z @ 0x1801E7F64 (-WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU-$IAsyncOperationWithProgress.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::OnSingletonInit(char *pv)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 *v4; // rdi
  __int64 v5; // rbx
  __int64 *v6; // rax
  int v7; // eax
  __int64 v8; // rdx
  _TP_TIMER *ThreadpoolTimer; // rax
  int v10; // eax
  __int64 v11; // rbx
  int v12; // eax
  int v13; // ecx
  int v14; // r8d
  int v15; // r9d
  _FILETIME pftDueTime; // [rsp+38h] [rbp-19h] BYREF
  __int64 v18; // [rsp+40h] [rbp-11h] BYREF
  __int64 v19; // [rsp+48h] [rbp-9h] BYREF
  __int64 v20[2]; // [rsp+50h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v22; // [rsp+78h] [rbp+27h]
  HSTRING_HEADER v23; // [rsp+80h] [rbp+2Fh] BYREF
  __int64 v24; // [rsp+98h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v20[1] = -2LL;
  v22 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Media.Streaming.Miracast.MiracastReceiver",
    0x32u,
    0x31u);
  v2 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Media::Streaming::Miracast::IMiracastReceiver>>(
         v22,
         (__int64 *)pv + 21);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v20[0] = 0LL;
    v4 = (__int64 *)*((_QWORD *)pv + 21);
    pftDueTime = (_FILETIME)v20;
    v5 = *v4;
    v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&pftDueTime);
    v7 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v5 + 72))(v4, v6);
    v3 = v7;
    if ( v7 >= 0 )
    {
      v7 = BlockOnCompletionAndGetResults<Windows::Media::Streaming::Miracast::MiracastReceiverStatus *,Windows::Media::Streaming::Miracast::IMiracastReceiverStatus>(
             v20[0],
             (__int64 *)pv + 22);
      v3 = v7;
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)pv + 22) + 56LL))(*((_QWORD *)pv + 22), pv + 184);
        v3 = v7;
        if ( v7 >= 0 )
        {
          if ( *((_DWORD *)pv + 46) )
          {
            pftDueTime.dwLowDateTime = 0;
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::Notify(
              (__int64)pv,
              (unsigned int *)&pftDueTime);
          }
          else
          {
            ThreadpoolTimer = CreateThreadpoolTimer(
                                SystemSettings::ContinuumSetting::CContinuumSettingSingleton::s_TimerCallback,
                                pv,
                                0LL);
            *((_QWORD *)pv + 24) = ThreadpoolTimer;
            if ( ThreadpoolTimer )
            {
              pftDueTime.dwLowDateTime = -100000000;
              pftDueTime.dwHighDateTime = -1;
              SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, *((_DWORD *)pv + 50), 0);
            }
          }
          v19 = 0LL;
          v24 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &v23,
            L"Windows.Management.Deployment.Internal.PackageManagerInternal",
            0x3Eu,
            0x3Du);
          v10 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Management::Deployment::Internal::IPackageManagerInternal>>(
                  v24,
                  &v19);
          v3 = v10;
          if ( v10 >= 0 )
          {
            v18 = 0LL;
            v11 = v19;
            v22 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &hstringHeader,
              L"Microsoft.PPIProjection_cw5n1h2txyewy",
              0x26u,
              0x25u);
            v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v11 + 256LL))(v11, v22, &v18);
            if ( v12 >= 0 )
              v12 = Windows::Management::Deployment::WaitForDeploymentOperation(v13, v18, v14, v15);
            if ( v12 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                132LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
                (const char *)(unsigned int)v12);
            v3 = 0;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              122LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
              (const char *)(unsigned int)v10);
          }
          v24 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>(&v19);
          goto LABEL_22;
        }
        v8 = 107LL;
      }
      else
      {
        v8 = 105LL;
      }
    }
    else
    {
      v8 = 104LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v7);
LABEL_22:
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>(v20);
    return v3;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    101LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
