/*
 * XREFs of ?GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_BaseKeyType@23@PEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801BBB68
 * Callers:
 *     ?SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18019E684 (-SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSetti.c)
 *     ?SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18019E7D4 (-SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@.c)
 *     ?SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18019F110 (-SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPE.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154D8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005C1B8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__m128i *__fastcall SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromBaseKeyList(
        __m128i *a1,
        __int64 a2)
{
  int v4; // eax
  unsigned __int16 **v5; // r8
  wchar_t **v6; // rdi
  __m128i v7; // xmm6
  int ResourceStringById; // eax
  wil::details::in1diag3 *v9; // rcx
  const WCHAR *StringRawBuffer; // rax
  WCHAR *v11; // rbx
  __m128i v13; // [rsp+40h] [rbp-40h]
  LPCWCH lpString2[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  HSTRING string; // [rsp+A0h] [rbp+20h] BYREF

  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 152LL))(a2, &string);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x144,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
      (const char *)(unsigned int)v4);
LABEL_13:
    wil::details::in1diag3::Throw_Hr(
      v9,
      (void *)0x14A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
      (const char *)(unsigned int)ResourceStringById);
    JUMPOUT(0x1801BBCF5LL);
  }
  v13 = (__m128i)unk_18039DEA0;
  v6 = (wchar_t **)&unk_180292650;
  while ( 1 )
  {
    v7 = *(__m128i *)v6;
    lpString2[0] = 0LL;
    lpString2[1] = (LPCWCH)-1LL;
    lpString2[2] = (LPCWCH)-1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)_mm_srli_si128(v7, 8).m128i_i64[0],
                           (unsigned __int16 **)lpString2,
                           v5);
    v9 = retaddr;
    if ( ResourceStringById < 0 )
      goto LABEL_13;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v11 = (WCHAR *)lpString2[0];
    if ( CompareStringOrdinal(StringRawBuffer, -1, lpString2[0], -1, 0) == 2 )
      break;
    if ( v11 )
      CoTaskMemFree(v11);
    v6 += 2;
    if ( v6 == &off_180292AF0 )
      goto LABEL_11;
  }
  v13 = v7;
  if ( v11 )
    CoTaskMemFree(v11);
LABEL_11:
  *a1 = v13;
  WindowsDeleteString(string);
  return a1;
}
