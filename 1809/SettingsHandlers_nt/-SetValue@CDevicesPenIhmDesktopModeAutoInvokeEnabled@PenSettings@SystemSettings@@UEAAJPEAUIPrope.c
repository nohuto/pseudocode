/*
 * XREFs of ?SetValue@CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180058C90
 * Callers:
 *     <none>
 * Callees:
 *     ??$FindEnumFromStringArray@W4IhmDesktopPenInvoke@PenSettings@SystemSettings@@UInvokeTypeResourceMapping_@23@@PenSettings@SystemSettings@@YA?AW4IhmDesktopPenInvoke@01@PEAUHSTRING__@@PEBUInvokeTypeResourceMapping_@01@I@Z @ 0x18005864C (--$FindEnumFromStringArray@W4IhmDesktopPenInvoke@PenSettings@SystemSettings@@UInvokeTypeResource.c)
 *     ?HandwritingAutoInvokeValue_@PenSettingsTelemetry@@QEBAXW4IhmDesktopPenInvoke@PenSettings@SystemSettings@@@Z @ 0x180058B74 (-HandwritingAutoInvokeValue_@PenSettingsTelemetry@@QEBAXW4IhmDesktopPenInvoke@PenSettings@System.c)
 *     ?IsEnabled@PenSettingsTelemetry@@SA_NE_K@Z @ 0x180058C04 (-IsEnabled@PenSettingsTelemetry@@SA_NE_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800BCC3C (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?Instance@PenSettingsTelemetry@@KAPEAV1@XZ @ 0x1801C230C (-Instance@PenSettingsTelemetry@@KAPEAV1@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::PenSettings::CDevicesPenIhmDesktopModeAutoInvokeEnabled::SetValue(
        SystemSettings::PenSettings::CDevicesPenIhmDesktopModeAutoInvokeEnabled *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned int v6; // edi
  __int64 v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+48h] [rbp+10h] BYREF

  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v3 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
         a2,
         &string);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 170LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pen.cpp",
      (const char *)(unsigned int)v3,
      -2);
    goto LABEL_9;
  }
  v6 = SystemSettings::PenSettings::FindEnumFromStringArray<enum SystemSettings::PenSettings::IhmDesktopPenInvoke,SystemSettings::PenSettings::InvokeTypeResourceMapping_>((SystemSettings::DataModel *)string);
  v3 = SHRegSetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", L"EnableDesktopModePenAutoInvoke", v6);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 172LL;
    goto LABEL_5;
  }
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"touch keyboard");
  if ( PenSettingsTelemetry::IsEnabled() )
  {
    PenSettingsTelemetry::Instance();
    PenSettingsTelemetry::HandwritingAutoInvokeValue_(v7, v6);
  }
  v4 = 0;
LABEL_9:
  WindowsDeleteString(string);
  return v4;
}
