/*
 * XREFs of ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_N@Z @ 0x180111AF8
 * Callers:
 *     _lambda_53e375c7534062e89236c2bb3403b5c7_::operator() @ 0x18010A9AC (_lambda_53e375c7534062e89236c2bb3403b5c7_--operator().c)
 *     ?OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18010FD68 (-OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z @ 0x1801100F4 (-OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z.c)
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z @ 0x180110590 (-ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x180111A28 (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z @ 0x180035938 (--$-0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003DC80 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SAXKPEBGPEAX_N22K@Z @ 0x18010BE20 (-BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SAXKPEBGPEAX_N22K@Z.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18010E5FC (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@@Z @ 0x18010EB20 (-LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_UWPGameBar@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180111278 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_UWPGameBar@@@wil@@CAX_NW4ReportingKi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BroadcastDVRComponent::SendShellNotificationToDVR(
        __int64 a1,
        int a2,
        void *a3,
        unsigned int a4,
        bool a5,
        _BYTE *a6)
{
  __int64 v8; // rdi
  bool v10; // bp
  int ActivationFactory; // ebx
  const unsigned __int16 *v12; // rdx
  HSTRING v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  HWND v17; // rdx
  BroadcastDVRComponent *v18; // rcx
  bool v20[4]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v21[2]; // [rsp+48h] [rbp-80h] BYREF
  HSTRING string; // [rsp+58h] [rbp-70h] BYREF

  v21[1] = -2LL;
  v8 = a2;
  v21[0] = 0LL;
  v10 = 0;
  ActivationFactory = 0;
  *(_DWORD *)v20 = a4 & 1;
  if ( BroadcastDVRComponent::IsGameDVREnabled((BroadcastDVRComponent *)a1)
    && ((unsigned int)(v8 - 4) <= 0x1C
     || (*(_BYTE *)(a1 + 457) || *a6)
     && (unsigned int)(v8 - 1) <= 2
     && (!*(_DWORD *)(a1 + 460) || *(_BYTE *)(a1 + 458))
     && (!*(_DWORD *)(a1 + 464) || *(_BYTE *)(a1 + 459))) )
  {
    v10 = 1;
  }
  if ( (unsigned int)v8 >= 0x21 )
    v12 = L"UNKNOWN";
  else
    v12 = off_180441F00[v8];
  GameDVRTraceProvider::BroadcastDVRComponent_SendShellNotificationToDVR(
    v8,
    (const WCHAR *)v12,
    a3,
    v20[0],
    a5,
    v10,
    a4);
  if ( v10 )
  {
    v13 = *Windows::Internal::StringReference::StringReference(
             &string,
             L"Windows.Media.Capture.Internal.AppCaptureShell");
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
    ActivationFactory = RoGetActivationFactory(v13, &GUID_1fc4ea77_38de_44ba_8dff_74ba9b15674d, v21);
    if ( ActivationFactory >= 0 )
    {
      *a6 = 1;
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, _QWORD))(*(_QWORD *)v21[0] + 56LL))(
                            v21[0],
                            a3,
                            a4,
                            (unsigned int)v8);
    }
    wil::Feature<__WilFeatureTraits_Feature_UWPGameBar>::ReportUsageToService(v15, v14, v16);
  }
  if ( BroadcastDVRComponent::IsGameDVREnabled((BroadcastDVRComponent *)a1) )
  {
    *(_DWORD *)v20 = 1;
    SHRegGetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\GameBar",
      (const WCHAR *)L"ShowStartupPanel",
      (unsigned int *)v20);
    if ( *(_DWORD *)v20 )
    {
      if ( a3 && a5 && (_DWORD)v8 == 2 )
      {
        *a6 = 1;
        ActivationFactory = BroadcastDVRComponent::LaunchGameOverlayWithStartupTipsFlag(v18, v17);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
  return (unsigned int)ActivationFactory;
}
