/*
 * XREFs of ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x18003F798
 * Callers:
 *     AppXGetPackageCapabilities @ 0x180023A60 (AppXGetPackageCapabilities.c)
 *     AppXGetPackageSid @ 0x180023D20 (AppXGetPackageSid.c)
 *     AppContainerDeriveSidFromMoniker @ 0x180043750 (AppContainerDeriveSidFromMoniker.c)
 *     AppXGetOSMaxVersionTested @ 0x18006DC70 (AppXGetOSMaxVersionTested.c)
 *     AppContainerRegisterSid @ 0x1800D1DC0 (AppContainerRegisterSid.c)
 *     AppXGetApplicationData @ 0x1800D1F40 (AppXGetApplicationData.c)
 *     AppXGetDevelopmentMode @ 0x1800D2160 (AppXGetDevelopmentMode.c)
 *     AppXGetOSMinVersion @ 0x1800D2270 (AppXGetOSMinVersion.c)
 *     AppXUpdatePackageCapabilities @ 0x1800D2670 (AppXUpdatePackageCapabilities.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180040724 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall Common::String::InitializeCommonString(unsigned __int16 *a1, struct Common::COMMON_STRING *a2)
{
  struct Common::COMMON_STRING *v2; // r11
  int v4; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  if ( !a1 )
  {
    *(_DWORD *)a2 = 0;
    goto LABEL_4;
  }
  v4 = StringCchLengthW(a1, 0x3FFFFFFFuLL, &v8);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *(_DWORD *)v2 = v8;
LABEL_4:
    *((_QWORD *)v2 + 1) = a1;
    return 0LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x10D,
    (__int64)"onecore\\base\\appmodel\\common\\widestring.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
