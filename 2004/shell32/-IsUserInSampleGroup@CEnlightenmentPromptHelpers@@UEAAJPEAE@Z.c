/*
 * XREFs of ?IsUserInSampleGroup@CEnlightenmentPromptHelpers@@UEAAJPEAE@Z @ 0x1803E7650
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800A4AEC (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?ComputeEnlightenmentSampleGroupHash@@YAJ_NPEAPEAG@Z @ 0x1803E71E8 (-ComputeEnlightenmentSampleGroupHash@@YAJ_NPEAPEAG@Z.c)
 *     ?IsEnlightenmenOverrideOn@@YA_NXZ @ 0x1803E7600 (-IsEnlightenmenOverrideOn@@YA_NXZ.c)
 *     ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ @ 0x180556D78 (-EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnlightenmentPromptHelpers::IsUserInSampleGroup(CEnlightenmentPromptHelpers *this, bool *a2)
{
  int IsShellExperience; // eax
  unsigned int v4; // ebx
  int v6; // eax
  void *v7; // rbx
  LPVOID pv[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR String1[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  *a2 = 1;
  IsShellExperience = CallerIdentity::EnsureCallingProcessIsShellExperience(this);
  v4 = IsShellExperience;
  if ( IsShellExperience < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x58,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\EnlightenmentPromptHelpers.cpp",
      (const char *)(unsigned int)IsShellExperience);
    return v4;
  }
  if ( !IsEnlightenmenOverrideOn()
    && SHRegGetStringEx(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
         L"EnlightenmentSample1",
         2u,
         String1,
         0x104u) >= 0 )
  {
    pv[0] = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      pv,
      0LL);
    v6 = ComputeEnlightenmentSampleGroupHash(0, (unsigned __int16 **)pv);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x63,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\EnlightenmentPromptHelpers.cpp",
        (const char *)(unsigned int)v6);
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      return v4;
    }
    v7 = pv[0];
    *a2 = CompareStringOrdinal(String1, -1, (LPCWCH)pv[0], -1, 0) != 2;
    if ( v7 )
      CoTaskMemFree(v7);
  }
  return 0LL;
}
