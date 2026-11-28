/*
 * XREFs of ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x180025BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x1800253A8 (-AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x180025D80 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 *     ?RegisterForHardwareNotifications@CMountPoint@@SAJH@Z @ 0x180026694 (-RegisterForHardwareNotifications@CMountPoint@@SAJH@Z.c)
 *     ?InitNotificationsThreadID@CMountPoint@@SAJXZ @ 0x1800267B8 (-InitNotificationsThreadID@CMountPoint@@SAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800A1D98 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileProgress@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800BA14C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileProgress@@@wil@@CAX_NW4Repo.c)
 *     ?InitCloudFilesInterruptSource@CChangeNotify@@AEAAJXZ @ 0x1800C8B4C (-InitCloudFilesInterruptSource@CChangeNotify@@AEAAJXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18010CFE8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??_GCChangeNotify@@QEAAPEAXI@Z @ 0x18024FC28 (--_GCChangeNotify@@QEAAPEAXI@Z.c)
 *     ?UninitNotificationsThreadID@CMountPoint@@SAXXZ @ 0x18036351C (-UninitNotificationsThreadID@CMountPoint@@SAXXZ.c)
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
  int lpdwRegister; // [rsp+20h] [rbp-60h]
  const struct DiagnosticsInfo *lpdwRegistera; // [rsp+20h] [rbp-60h]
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
  v3 = (unsigned int *)&unk_1805DBE60;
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
  *(_QWORD *)v16 = retaddr;
  LOBYTE(v5) = 3;
  v17 = "internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp";
  v18 = "Cloud Files Progress Initialization";
  v19 = 5547;
  wil::Feature<__WilFeatureTraits_Feature_CloudFileProgress>::ReportUsageToService(v6, v5);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v14);
  inited = CChangeNotify::InitCloudFilesInterruptSource(a1);
  v8 = inited;
  if ( inited < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15AD,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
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
  v21 = 0LL;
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
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
  return 0LL;
}
