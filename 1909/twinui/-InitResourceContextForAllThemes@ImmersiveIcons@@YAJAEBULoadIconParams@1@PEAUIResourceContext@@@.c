/*
 * XREFs of ?InitResourceContextForAllThemes@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@@Z @ 0x18041F2DC
 * Callers:
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z @ 0x18041E18C (-GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?DpiToMrtScale@ImmersiveIcons@@YA?AW4RESOURCE_SCALE@@I@Z @ 0x18041D9B8 (-DpiToMrtScale@ImmersiveIcons@@YA-AW4RESOURCE_SCALE@@I@Z.c)
 *     ?GetContrastForParams@ImmersiveIcons@@YA?AW4RESOURCE_CONTRAST@@AEBULoadIconParams@1@@Z @ 0x18041DF20 (-GetContrastForParams@ImmersiveIcons@@YA-AW4RESOURCE_CONTRAST@@AEBULoadIconParams@1@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_SystemLightTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18041FF28 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_SystemLightTheme@@@wil@@CAX_NW4Repor.c)
 */

__int64 __fastcall ImmersiveIcons::InitResourceContextForAllThemes(
        ImmersiveIcons *this,
        const struct ImmersiveIcons::LoadIconParams *a2,
        struct IResourceContext *a3)
{
  unsigned int ContrastForParams; // ebp
  __int64 v6; // rax
  int v7; // esi
  __int64 v8; // rdx
  const wchar_t *v10; // r8
  unsigned int v11; // eax
  __int64 v12; // r10
  int v13; // eax
  unsigned int v14; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ContrastForParams = ImmersiveIcons::GetContrastForParams((__int64)this);
  if ( ContrastForParams )
  {
    v7 = (*(__int64 (__fastcall **)(const struct ImmersiveIcons::LoadIconParams *, _QWORD))(*(_QWORD *)a2 + 112LL))(
           a2,
           *((unsigned __int16 *)this + 8));
    if ( v7 < 0 )
    {
      v8 = 209LL;
      goto LABEL_5;
    }
  }
  else
  {
    wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::ReportUsageToService();
    v6 = *(_QWORD *)a2;
    if ( *((_DWORD *)this + 10) == 1 )
    {
      v7 = (*(__int64 (__fastcall **)(const struct ImmersiveIcons::LoadIconParams *, _QWORD))(v6 + 112))(
             a2,
             *((unsigned __int16 *)this + 8));
      if ( v7 < 0 )
      {
        v8 = 180LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v8,
          (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)v7);
        return (unsigned int)v7;
      }
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(const struct ImmersiveIcons::LoadIconParams *, const wchar_t *))(v6 + 136))(
             a2,
             L"unplated");
      if ( v7 < 0 )
      {
        v8 = 184LL;
        goto LABEL_5;
      }
      v7 = (*(__int64 (__fastcall **)(const struct ImmersiveIcons::LoadIconParams *, _QWORD))(*(_QWORD *)a2 + 112LL))(
             a2,
             *((unsigned __int16 *)this + 4));
      if ( v7 < 0 )
      {
        v8 = 185LL;
        goto LABEL_5;
      }
    }
    if ( *((_DWORD *)this + 11) )
    {
      v10 = L"light";
      if ( *((_DWORD *)this + 11) != 1 )
        v10 = L"dark";
      (*(void (__fastcall **)(const struct ImmersiveIcons::LoadIconParams *, const wchar_t *, const wchar_t *))(*(_QWORD *)a2 + 144LL))(
        a2,
        L"Theme",
        v10);
    }
  }
  v7 = (*(__int64 (__fastcall **)(const struct ImmersiveIcons::LoadIconParams *, _QWORD))(*(_QWORD *)a2 + 128LL))(
         a2,
         ContrastForParams);
  if ( v7 < 0 )
  {
    v8 = 212LL;
    goto LABEL_5;
  }
  v11 = ImmersiveIcons::DpiToMrtScale(*((_DWORD *)this + 7));
  v13 = (*(__int64 (__fastcall **)(const struct ImmersiveIcons::LoadIconParams *, _QWORD))(v12 + 120))(a2, v11);
  v14 = v13;
  if ( v13 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD5,
    (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
    (const char *)(unsigned int)v13);
  return v14;
}
