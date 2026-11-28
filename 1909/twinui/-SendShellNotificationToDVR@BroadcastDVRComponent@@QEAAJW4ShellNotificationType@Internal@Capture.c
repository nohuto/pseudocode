/*
 * XREFs of ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_NPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180183D70
 * Callers:
 *     _lambda_160fd7d97858b30c71c3282c2ec89c14_::operator() @ 0x18000C430 (_lambda_160fd7d97858b30c71c3282c2ec89c14_--operator().c)
 *     ?OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180182754 (-OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z @ 0x180182ABC (-OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z.c)
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z @ 0x180182E2C (-ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x180183C7C (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z @ 0x180038F88 (--$-0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004B760 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18004B914 (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SAXKPEBGPEAX_N22K@Z @ 0x18017F104 (-BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SAXKPEBGPEAX_N22K@Z.c)
 *     ?LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18018166C (-LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@PEAUBroadcastDVRAc.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_UWPGameBar@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180183638 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_UWPGameBar@@@wil@@CAX_NW4ReportingKi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BroadcastDVRComponent::SendShellNotificationToDVR(
        __int64 a1,
        int a2,
        HWND a3,
        unsigned int a4,
        bool a5,
        _BYTE *a6,
        struct BroadcastDVRActiveAppInfo *a7)
{
  __int64 v9; // rsi
  bool v11; // bp
  int ActivationFactory; // ebx
  const unsigned __int16 *v13; // rdx
  HSTRING v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  BroadcastDVRComponent *v18; // rcx
  bool v20[4]; // [rsp+40h] [rbp-98h] BYREF
  __int64 v21; // [rsp+48h] [rbp-90h] BYREF
  struct BroadcastDVRActiveAppInfo *v22; // [rsp+50h] [rbp-88h]
  __int64 v23; // [rsp+58h] [rbp-80h]
  HSTRING string; // [rsp+60h] [rbp-78h] BYREF

  v23 = -2LL;
  v9 = a2;
  v22 = a7;
  v21 = 0LL;
  v11 = 0;
  ActivationFactory = 0;
  *(_DWORD *)v20 = a4 & 1;
  if ( BroadcastDVRComponent::IsGameDVREnabled((BroadcastDVRComponent *)a1)
    && ((unsigned int)(v9 - 4) <= 0x1C
     || (*(_BYTE *)(a1 + 513) || *a6)
     && (unsigned int)(v9 - 1) <= 2
     && (!*(_DWORD *)(a1 + 516) || *(_BYTE *)(a1 + 514))
     && (!*(_DWORD *)(a1 + 520) || *(_BYTE *)(a1 + 515))) )
  {
    v11 = 1;
  }
  if ( (unsigned int)v9 >= 0x21 )
    v13 = L"UNKNOWN";
  else
    v13 = off_1804ACF70[v9];
  GameDVRTraceProvider::BroadcastDVRComponent_SendShellNotificationToDVR(
    v9,
    (const WCHAR *)v13,
    a3,
    v20[0],
    a5,
    v11,
    a4);
  if ( v11 )
  {
    v14 = *Windows::Internal::StringReference::StringReference(
             &string,
             L"Windows.Media.Capture.Internal.AppCaptureShell");
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    ActivationFactory = RoGetActivationFactory(v14, &GUID_1fc4ea77_38de_44ba_8dff_74ba9b15674d, &v21);
    if ( ActivationFactory >= 0 )
    {
      *a6 = 1;
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, HWND, _QWORD, _QWORD))(*(_QWORD *)v21 + 56LL))(
                            v21,
                            a3,
                            a4,
                            (unsigned int)v9);
    }
    wil::Feature<__WilFeatureTraits_Feature_UWPGameBar>::ReportUsageToService(v16, v15, v17);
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
      if ( a3 && a5 && (_DWORD)v9 == 2 )
      {
        *a6 = 1;
        ActivationFactory = BroadcastDVRComponent::LaunchGameOverlayWithStartupTipsFlag(v18, a3, v22);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return (unsigned int)ActivationFactory;
}
