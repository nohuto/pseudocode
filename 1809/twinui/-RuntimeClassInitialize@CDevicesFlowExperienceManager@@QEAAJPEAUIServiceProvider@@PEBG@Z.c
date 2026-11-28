/*
 * XREFs of ?RuntimeClassInitialize@CDevicesFlowExperienceManager@@QEAAJPEAUIServiceProvider@@PEBG@Z @ 0x1801EF250
 * Callers:
 *     ??$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Z @ 0x1801EE5C4 (--$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18002F344 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost @ 0x18020A314 (CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::RuntimeClassInitialize(
        __int64 *pv,
        struct IServiceProvider *a2,
        const WCHAR *a3)
{
  char *v3; // rsi
  int v7; // edx
  int InstanceWithHost; // edi
  __int64 v9; // rdx
  bool v11; // al
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (char *)(pv + 9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(pv + 9);
  InstanceWithHost = CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost(
                       (_DWORD)a2,
                       v7,
                       2066,
                       (_DWORD)a3,
                       (__int64)v3);
  if ( InstanceWithHost < 0 )
  {
    v9 = 116LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      (const char *)(unsigned int)InstanceWithHost);
    return (unsigned int)InstanceWithHost;
  }
  *(_QWORD *)(*(_QWORD *)v3 + 368LL) = (unsigned __int64)(pv + 8) & -(__int64)(pv != 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(pv + 10);
  InstanceWithHost = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
                       a2,
                       &SID_IImmersiveMonitorService,
                       &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
                       pv + 10);
  if ( InstanceWithHost < 0 )
  {
    v9 = 118LL;
    goto LABEL_3;
  }
  InstanceWithHost = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)pv[10] + 24LL))(
                       pv[10],
                       (char *)pv + 24,
                       (char *)pv + 88);
  if ( InstanceWithHost < 0 )
  {
    v9 = 119LL;
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=(pv + 12, (__int64)pv);
  v11 = CompareStringOrdinal(a3, -1, L"Windows.Internal.ShellExperience.DisplayTopology", -1, 0) != 2;
  *((_BYTE *)pv + 120) = v11;
  if ( v11 )
    pv[14] = (__int64)CreateThreadpoolTimer(CDevicesFlowExperienceManager::s_TimerCallback, pv, 0LL);
  return 0LL;
}
