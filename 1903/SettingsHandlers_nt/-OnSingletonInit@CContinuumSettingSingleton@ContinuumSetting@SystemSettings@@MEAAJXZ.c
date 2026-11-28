/*
 * XREFs of ?OnSingletonInit@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@MEAAJXZ @ 0x1801BA910
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??1?$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18001EF64 (--1-$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellItem@@XZ @ 0x1800549C0 (--B-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellI.c)
 *     ??$?0$0CI@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0CI@$$CBG@Z @ 0x180072BF0 (--$-0$0CI@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0CI@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIMiracastReceiver@Miracast@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIMiracastReceiver@Miracast@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180072C24 (--$ActivateInstance@V-$ComPtr@UIMiracastReceiver@Miracast@Media@Windows@@@WRL@Microsoft@@@Founda.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVMiracastReceiverStatus@Miracast@Media@Windows@@UIMiracastReceiverStatus@234@@@YAJPEAU?$IAsyncOperation@PEAVMiracastReceiverStatus@Miracast@Media@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIMiracastReceiverStatus@Miracast@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180072D64 (--$BlockOnCompletionAndGetResults@PEAVMiracastReceiverStatus@Miracast@Media@Windows@@UIMiracastR.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800AF600 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@3@PEAU?$IAsyncOperationProgressHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAU?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAPEAUIDeploymentResult@123@@Z @ 0x180124E34 (-WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU-$IAsyncOperationWithProgress.c)
 *     ?Notify@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TaskbarSettingsNotification@Taskbar@3@@Z @ 0x1801B498C (-Notify@-$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@Syst.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801B7074 (--$ActivateInstance@V-$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::OnSingletonInit(
        char *pv,
        const unsigned __int16 *a2)
{
  HSTRING_HEADER *v3; // rax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 *v6; // rdi
  __int64 v7; // rbx
  __int64 *v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  _TP_TIMER *ThreadpoolTimer; // rax
  int v12; // eax
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // rcx
  _FILETIME pftDueTime; // [rsp+38h] [rbp-19h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-11h] BYREF
  __int64 v21; // [rsp+48h] [rbp-9h] BYREF
  __int64 v22[2]; // [rsp+50h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v24; // [rsp+78h] [rbp+27h]
  HSTRING_HEADER v25; // [rsp+80h] [rbp+2Fh] BYREF
  __int64 v26; // [rsp+98h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v22[1] = -2LL;
  v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, (const unsigned __int16 (*)[40])a2);
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Media::Miracast::IMiracastReceiver>>(
         (__int64)v3[1].Reserved.Reserved1,
         (__int64 *)pv + 21);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v22[0] = 0LL;
    v6 = (__int64 *)*((_QWORD *)pv + 21);
    pftDueTime = (_FILETIME)v22;
    v7 = *v6;
    v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&pftDueTime);
    v9 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v7 + 96))(v6, v8);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v9 = BlockOnCompletionAndGetResults<Windows::Media::Miracast::MiracastReceiverStatus *,Windows::Media::Miracast::IMiracastReceiverStatus>(
             v22[0],
             (__int64 *)pv + 22);
      v5 = v9;
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)pv + 22) + 56LL))(*((_QWORD *)pv + 22), pv + 184);
        v5 = v9;
        if ( v9 >= 0 )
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
          v21 = 0LL;
          v24 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.Management.Deployment.Internal.PackageManagerInternal",
            0x3Eu,
            0x3Du);
          v12 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Management::Deployment::Internal::IPackageManagerInternal>>(
                  v24,
                  &v21);
          v5 = v12;
          if ( v12 >= 0 )
          {
            v20 = 0LL;
            v13 = v21;
            v26 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &v25,
              L"Microsoft.PPIProjection_cw5n1h2txyewy",
              0x26u,
              0x25u);
            v14 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v13 + 272LL))(v13, v26, &v20);
            if ( v14 >= 0 )
              v14 = Windows::Management::Deployment::WaitForDeploymentOperation(v15, v20, v16);
            if ( v14 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                131LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
                (const char *)(unsigned int)v14);
            v5 = 0;
            v17 = v20;
            if ( v20 )
            {
              v20 = 0LL;
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v17)[2])(v17);
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              121LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
              (const char *)(unsigned int)v12);
          }
          v24 = 0LL;
          Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>(&v21);
          goto LABEL_23;
        }
        v10 = 106LL;
      }
      else
      {
        v10 = 104LL;
      }
    }
    else
    {
      v10 = 103LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v9);
LABEL_23:
    Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>(v22);
    return v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    100LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
