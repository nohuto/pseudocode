/*
 * XREFs of ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x1800BDF10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitNotificationsThreadID@CMountPoint@@SAJXZ @ 0x1800BDC74 (-InitNotificationsThreadID@CMountPoint@@SAJXZ.c)
 *     ?RegisterForHardwareNotifications@CMountPoint@@SAJH@Z @ 0x1800BDDE4 (-RegisterForHardwareNotifications@CMountPoint@@SAJH@Z.c)
 *     ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x1800BE060 (-AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileProgress@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800BE294 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileProgress@@@wil@@CAX_NW4Repo.c)
 *     ?InitCloudFilesInterruptSource@CChangeNotify@@AEAAJXZ @ 0x1800BE44C (-InitCloudFilesInterruptSource@CChangeNotify@@AEAAJXZ.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x1800BE580 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??_GCChangeNotify@@QEAAPEAXI@Z @ 0x180256C7C (--_GCChangeNotify@@QEAAPEAXI@Z.c)
 *     ?UninitNotificationsThreadID@CMountPoint@@SAXXZ @ 0x180368F3C (-UninitNotificationsThreadID@CMountPoint@@SAXXZ.c)
 */

__int64 __fastcall CChangeNotify::s_ThreadProc(CChangeNotify *a1)
{
  unsigned int v2; // esi
  unsigned int *v3; // rdi
  HRESULT v4; // r14d
  __int64 v5; // rdx
  __int64 v6; // rcx
  int inited; // eax
  unsigned int v8; // edi
  unsigned int v9; // edx
  __int64 v10; // rcx
  const struct DiagnosticsInfo *lpdwRegister; // [rsp+20h] [rbp-60h]
  int v13[2]; // [rsp+30h] [rbp-50h] BYREF
  int v14; // [rsp+3Ch] [rbp-44h]
  unsigned int v15[2]; // [rsp+40h] [rbp-40h] BYREF
  const char *v16; // [rsp+48h] [rbp-38h]
  const char *v17; // [rsp+50h] [rbp-30h]
  __int16 v18; // [rsp+58h] [rbp-28h]
  DWORD dwRegister; // [rsp+60h] [rbp-20h] BYREF
  __int64 v20; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &ShellTask_ChangeNotify_ChangeNotifyThread_Start);
  v2 = 0;
  v3 = (unsigned int *)&unk_1805DE6E8;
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
  *(_QWORD *)v15 = retaddr;
  LOBYTE(v5) = 3;
  v16 = "internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp";
  v17 = "Cloud Files Progress Initialization";
  v18 = 5840;
  wil::Feature<__WilFeatureTraits_Feature_CloudFileProgress>::ReportUsageToService(v6, v5);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v13);
  inited = CChangeNotify::InitCloudFilesInterruptSource(a1);
  v8 = inited;
  if ( inited < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16D2,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)(unsigned int)inited);
    wil::details::ReportFeatureError(
      (wil::details *)v8,
      (int)v13,
      (struct wil::ThreadErrorContext *)0x5C951C,
      (unsigned int)v15,
      lpdwRegister);
  }
  if ( *(_QWORD *)v13 )
    *(_DWORD *)(*(_QWORD *)v13 + 16LL) = v14;
  v20 = 0LL;
  CMountPoint::InitNotificationsThreadID();
  CMountPoint::RegisterForHardwareNotifications(1);
  CChangeNotify::_MessagePump(a1);
  CMountPoint::RegisterForHardwareNotifications(0);
  CMountPoint::UninitNotificationsThreadID();
  if ( v4 >= 0 )
    CoRevokeClassObject(dwRegister);
  if ( a1 )
    CChangeNotify::`scalar deleting destructor'(a1, v9);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v10, &ShellTask_ChangeNotify_ChangeNotifyThread_Stop);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  return 0LL;
}
