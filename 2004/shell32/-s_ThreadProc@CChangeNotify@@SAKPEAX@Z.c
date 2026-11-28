/*
 * XREFs of ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x18008F1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitNotificationsThreadID@CMountPoint@@SAJXZ @ 0x18003A93C (-InitNotificationsThreadID@CMountPoint@@SAJXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007AEB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x18008F3A0 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 *     ?RegisterForHardwareNotifications@CMountPoint@@SAJH@Z @ 0x18008FCB4 (-RegisterForHardwareNotifications@CMountPoint@@SAJH@Z.c)
 *     ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x18008FDD8 (-AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileProgress@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A2BCC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileProgress@@@details@wil@@QEAAX_NW.c)
 *     ?InitCloudFilesInterruptSource@CChangeNotify@@AEAAJXZ @ 0x1800B59E4 (-InitCloudFilesInterruptSource@CChangeNotify@@AEAAJXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801DEA24 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??_GCChangeNotify@@QEAAPEAXI@Z @ 0x18027D55C (--_GCChangeNotify@@QEAAPEAXI@Z.c)
 *     ?UninitNotificationsThreadID@CMountPoint@@SAXXZ @ 0x18039BF84 (-UninitNotificationsThreadID@CMountPoint@@SAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CChangeNotify::s_ThreadProc(CChangeNotify *a1)
{
  HRESULT v2; // r14d
  CChangeNotify *v3; // rsi
  unsigned int v4; // edi
  unsigned int *v5; // rbx
  __int64 v6; // rdx
  int inited; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  CChangeNotify *v10; // rcx
  int lpdwRegister; // [rsp+28h] [rbp-39h]
  const struct DiagnosticsInfo *lpdwRegistera; // [rsp+28h] [rbp-39h]
  int v14[2]; // [rsp+38h] [rbp-29h] BYREF
  int v15; // [rsp+44h] [rbp-1Dh]
  unsigned int v16[2]; // [rsp+48h] [rbp-19h] BYREF
  const char *v17; // [rsp+50h] [rbp-11h]
  const char *v18; // [rsp+58h] [rbp-9h]
  __int16 v19; // [rsp+60h] [rbp-1h]
  CChangeNotify *v20; // [rsp+68h] [rbp+7h]
  DWORD dwRegister; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v22; // [rsp+78h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a1, &ShellTask_ChangeNotify_ChangeNotifyThread_Start);
  v20 = a1;
  v2 = CoRegisterClassObject(
         &CLSID_NotificationDataProvider,
         (LPUNKNOWN)(((unsigned __int64)a1 + 16) & -(__int64)(a1 != 0LL)),
         5u,
         1u,
         &dwRegister);
  v3 = a1;
  v4 = 0;
  v5 = (unsigned int *)&unk_180609020;
  do
  {
    CChangeNotify::AddSpecialAlias(v3, v5[1], *v5, v5[2]);
    ++v4;
    v5 += 3;
  }
  while ( v4 < 5 );
  *(_QWORD *)v16 = retaddr;
  v17 = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp";
  v18 = "Cloud Files Progress Initialization";
  v19 = 5872;
  LOBYTE(v6) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileProgress>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CloudFileProgress>::GetImpl'::`2'::impl,
    v6);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v14);
  inited = CChangeNotify::InitCloudFilesInterruptSource(v20);
  v8 = inited;
  if ( inited < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16F2,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      (const char *)(unsigned int)inited,
      lpdwRegister);
    wil::details::ReportFeatureError(
      (wil::details *)v8,
      (int)v14,
      (struct wil::ThreadErrorContext *)0x5C951C,
      (unsigned int)v16,
      lpdwRegistera);
  }
  if ( *(_QWORD *)v14 )
    *(_DWORD *)(*(_QWORD *)v14 + 16LL) = v15;
  v22 = 0LL;
  CMountPoint::InitNotificationsThreadID();
  CMountPoint::RegisterForHardwareNotifications(1);
  CChangeNotify::_MessagePump(v20);
  CMountPoint::RegisterForHardwareNotifications(0);
  CMountPoint::UninitNotificationsThreadID();
  if ( v2 >= 0 )
    CoRevokeClassObject(dwRegister);
  v10 = v20;
  if ( v20 )
    CChangeNotify::`scalar deleting destructor'(v20, v9);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v10, &ShellTask_ChangeNotify_ChangeNotifyThread_Stop);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  return 0LL;
}
