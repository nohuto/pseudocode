/*
 * XREFs of ?GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_ModifierKeyType@23@PEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B9AB0
 * Callers:
 *     ?SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18019C43C (-SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@System.c)
 *     ?SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18019C580 (-SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemS.c)
 *     ?SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18019C6C0 (-SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettin.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005D068 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromModifierKeyList(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  unsigned __int16 **v5; // r8
  wchar_t **v6; // rbx
  int ResourceStringById; // eax
  wil::details::in1diag3 *v8; // rcx
  const WCHAR *StringRawBuffer; // rax
  __int128 v11; // [rsp+48h] [rbp-19h]
  LPCWCH lpString2[3]; // [rsp+58h] [rbp-9h] BYREF
  __int128 v13; // [rsp+70h] [rbp+Fh]
  SystemSettings::DataModel *v14; // [rsp+80h] [rbp+1Fh]
  SystemSettings::DataModel *v15; // [rsp+98h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  HSTRING string; // [rsp+C8h] [rbp+67h] BYREF
  SystemSettings::DataModel *v18; // [rsp+D8h] [rbp+77h]

  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 152LL))(a2, &string);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x12B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
      (const char *)(unsigned int)v4);
LABEL_13:
    wil::details::in1diag3::Throw_Hr(
      v8,
      (void *)0x133,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
      (const char *)(unsigned int)ResourceStringById);
    JUMPOUT(0x1801B9C50LL);
  }
  v13 = 0LL;
  v14 = 0LL;
  v6 = (wchar_t **)&off_180396A20;
  while ( 1 )
  {
    v11 = *(_OWORD *)v6;
    v18 = (SystemSettings::DataModel *)v6[2];
    v15 = v18;
    lpString2[0] = 0LL;
    lpString2[1] = (LPCWCH)-1LL;
    lpString2[2] = (LPCWCH)-1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v18, (unsigned __int16 **)lpString2, v5);
    v8 = retaddr;
    if ( ResourceStringById < 0 )
      goto LABEL_13;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, lpString2[0], -1, 0) == 2 )
      break;
    if ( lpString2[0] )
      CoTaskMemFree((LPVOID)lpString2[0]);
    v6 += 3;
    if ( v6 == &off_180396AE0 )
      goto LABEL_11;
  }
  v13 = v11;
  v14 = v18;
  if ( lpString2[0] )
    CoTaskMemFree((LPVOID)lpString2[0]);
LABEL_11:
  *(_OWORD *)a1 = v13;
  *(_QWORD *)(a1 + 16) = v14;
  WindowsDeleteString(string);
  return a1;
}
