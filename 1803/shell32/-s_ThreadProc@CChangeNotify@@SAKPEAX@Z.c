/*
 * XREFs of ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x180209D60
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004B0E4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x18014D3DC (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18015ED94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??_GCChangeNotify@@QEAAPEAXI@Z @ 0x1802080A0 (--_GCChangeNotify@@QEAAPEAXI@Z.c)
 *     ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x1802082F4 (-AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z.c)
 *     ?InitCloudFilesInterruptSource@CChangeNotify@@AEAAJXZ @ 0x1802089FC (-InitCloudFilesInterruptSource@CChangeNotify@@AEAAJXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileProgress@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18020929C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileProgress@@@wil@@CAX_NW4Repo.c)
 *     ?InitNotificationsThreadID@CMountPoint@@SAJXZ @ 0x1803011C4 (-InitNotificationsThreadID@CMountPoint@@SAJXZ.c)
 *     ?RegisterForHardwareNotifications@CMountPoint@@SAJH@Z @ 0x180301248 (-RegisterForHardwareNotifications@CMountPoint@@SAJH@Z.c)
 *     ?UninitNotificationsThreadID@CMountPoint@@SAXXZ @ 0x180301384 (-UninitNotificationsThreadID@CMountPoint@@SAXXZ.c)
 */

__int64 __fastcall CChangeNotify::s_ThreadProc(CChangeNotify *a1)
{
  unsigned int v2; // esi
  unsigned int *v3; // rdi
  HRESULT v4; // r14d
  __int64 v5; // rcx
  bool v6; // dl
  int inited; // eax
  unsigned int v8; // edi
  __int64 v9; // rcx
  int v11[2]; // [rsp+30h] [rbp-50h] BYREF
  int v12; // [rsp+3Ch] [rbp-44h]
  unsigned int v13[2]; // [rsp+40h] [rbp-40h] BYREF
  const char *v14; // [rsp+48h] [rbp-38h]
  const char *v15; // [rsp+50h] [rbp-30h]
  __int16 v16; // [rsp+58h] [rbp-28h]
  DWORD dwRegister; // [rsp+60h] [rbp-20h] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, &ShellTask_ChangeNotify_ChangeNotifyThread_Start);
  v2 = 0;
  v3 = (unsigned int *)&unk_180585AA8;
  v4 = CoRegisterClassObject(
         &CLSID_NotificationDataProvider,
         (LPUNKNOWN)(((unsigned __int64)a1 + 16) & -(__int64)(a1 != 0LL)),
         5u,
         1u,
         &dwRegister);
  do
  {
    CChangeNotify::AddSpecialAlias((__int64)a1, v3[1], *v3, v3[2]);
    ++v2;
    v3 += 3;
  }
  while ( v2 < 5 );
  *(_QWORD *)v13 = retaddr;
  v14 = "internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp";
  v15 = "Cloud Files Progress Initialization";
  v16 = 5545;
  wil::Feature<__WilFeatureTraits_Feature_CloudFileProgress>::ReportUsageToService(v5, 3u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v11, v6);
  inited = CChangeNotify::InitCloudFilesInterruptSource(a1);
  v8 = inited;
  if ( inited < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15AB,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)(unsigned int)inited);
    wil::details::ReportFeatureError(
      (wil::details *)v8,
      (__int64)v11,
      (struct wil::ThreadErrorContext *)0x5C951C,
      (__int64)v13);
  }
  if ( *(_QWORD *)v11 )
    *(_DWORD *)(*(_QWORD *)v11 + 16LL) = v12;
  v18 = 0LL;
  CMountPoint::InitNotificationsThreadID();
  CMountPoint::RegisterForHardwareNotifications(1);
  CChangeNotify::_MessagePump(a1);
  CMountPoint::RegisterForHardwareNotifications(0);
  CMountPoint::UninitNotificationsThreadID();
  if ( v4 >= 0 )
    CoRevokeClassObject(dwRegister);
  if ( a1 )
    CChangeNotify::`scalar deleting destructor'(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v9, &ShellTask_ChangeNotify_ChangeNotifyThread_Stop);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  return 0LL;
}
