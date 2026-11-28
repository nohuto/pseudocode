/*
 * XREFs of ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x1800C99B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?InitNotificationsThreadID@CMountPoint@@SAJXZ @ 0x1800C97B4 (-InitNotificationsThreadID@CMountPoint@@SAJXZ.c)
 *     ?RegisterForHardwareNotifications@CMountPoint@@SAJH@Z @ 0x1800C9888 (-RegisterForHardwareNotifications@CMountPoint@@SAJH@Z.c)
 *     ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x1800C9B00 (-AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileProgress@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800C9D34 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileProgress@@@wil@@CAX_NW4Repo.c)
 *     ?InitCloudFilesInterruptSource@CChangeNotify@@AEAAJXZ @ 0x1800C9EEC (-InitCloudFilesInterruptSource@CChangeNotify@@AEAAJXZ.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x1800CA020 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??_GCChangeNotify@@QEAAPEAXI@Z @ 0x1802562EC (--_GCChangeNotify@@QEAAPEAXI@Z.c)
 *     ?UninitNotificationsThreadID@CMountPoint@@SAXXZ @ 0x18036874C (-UninitNotificationsThreadID@CMountPoint@@SAXXZ.c)
 */

__int64 __fastcall CChangeNotify::s_ThreadProc(CChangeNotify *a1)
{
  unsigned int v2; // esi
  unsigned int *v3; // rdi
  HRESULT v4; // r14d
  __int64 v5; // rdx
  __int64 v6; // rcx
  bool v7; // dl
  int inited; // eax
  unsigned int v9; // edi
  unsigned int v10; // edx
  __int64 v11; // rcx
  const struct DiagnosticsInfo *lpdwRegister; // [rsp+20h] [rbp-60h]
  int v14[2]; // [rsp+30h] [rbp-50h] BYREF
  int v15; // [rsp+3Ch] [rbp-44h]
  unsigned int v16[2]; // [rsp+40h] [rbp-40h] BYREF
  const char *v17; // [rsp+48h] [rbp-38h]
  const char *v18; // [rsp+50h] [rbp-30h]
  __int16 v19; // [rsp+58h] [rbp-28h]
  DWORD dwRegister; // [rsp+60h] [rbp-20h] BYREF
  __int64 v21; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &ShellTask_ChangeNotify_ChangeNotifyThread_Start);
  v2 = 0;
  v3 = (unsigned int *)&unk_1805DE728;
  v4 = CoRegisterClassObject(
         &CLSID_NotificationDataProvider,
         (LPUNKNOWN)(((unsigned __int64)a1 + 16) & -(__int64)(a1 != 0LL)),
         5u,
         1u,
         &dwRegister);
  do
  {
    CChangeNotify::AddSpecialAlias(a1, v3[1], *v3, v3[2]);
    ++v2;
    v3 += 3;
  }
  while ( v2 < 5 );
  *(_QWORD *)v16 = retaddr;
  LOBYTE(v5) = 3;
  v17 = "internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp";
  v18 = "Cloud Files Progress Initialization";
  v19 = 5840;
  wil::Feature<__WilFeatureTraits_Feature_CloudFileProgress>::ReportUsageToService(v6, v5);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v14, v7);
  inited = CChangeNotify::InitCloudFilesInterruptSource(a1);
  v9 = inited;
  if ( inited < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16D2,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)(unsigned int)inited);
    wil::details::ReportFeatureError(
      (wil::details *)v9,
      (int)v14,
      (struct wil::ThreadErrorContext *)0x5C951C,
      (unsigned int)v16,
      lpdwRegister);
  }
  if ( *(_QWORD *)v14 )
    *(_DWORD *)(*(_QWORD *)v14 + 16LL) = v15;
  v21 = 0LL;
  CMountPoint::InitNotificationsThreadID();
  CMountPoint::RegisterForHardwareNotifications(1);
  CChangeNotify::_MessagePump(a1);
  CMountPoint::RegisterForHardwareNotifications(0);
  CMountPoint::UninitNotificationsThreadID();
  if ( v4 >= 0 )
    CoRevokeClassObject(dwRegister);
  if ( a1 )
    CChangeNotify::`scalar deleting destructor'(a1, v10);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v11, &ShellTask_ChangeNotify_ChangeNotifyThread_Stop);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
  return 0LL;
}
