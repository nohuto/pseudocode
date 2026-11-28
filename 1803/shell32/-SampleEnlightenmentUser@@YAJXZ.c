/*
 * XREFs of ?SampleEnlightenmentUser@@YAJXZ @ 0x18034D444
 * Callers:
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x180356C60 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180356E00 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180099188 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18015F03C (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?ComputeEnlightenmentSampleGroupHash@@YAJ_NPEAPEAG@Z @ 0x18034CE54 (-ComputeEnlightenmentSampleGroupHash@@YAJ_NPEAPEAG@Z.c)
 */

__int64 SampleEnlightenmentUser(void)
{
  unsigned int TickCount64; // eax
  float v1; // xmm1_4
  int v2; // eax
  void *v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // rdx
  LPVOID pv[2]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v8[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  if ( SHRegGetStringEx(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
         L"EnlightenmentSample1",
         2u,
         v8,
         0x104u) >= 0 )
    return 0LL;
  TickCount64 = GetTickCount64();
  srand(TickCount64);
  v1 = (float)rand() / 32767.0;
  pv[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    pv,
    0LL);
  v2 = ComputeEnlightenmentSampleGroupHash(v1 <= 0.1, (unsigned __int16 **)pv);
  v3 = pv[0];
  v4 = v2;
  if ( v2 >= 0 )
  {
    v2 = SHRegSetString(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
           L"EnlightenmentSample1",
           (BYTE *)pv[0]);
    v4 = v2;
    if ( v2 < 0 )
    {
      v5 = 52LL;
      goto LABEL_6;
    }
    RegDeleteKeyValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
      L"EnlightenmentSample");
    if ( v3 )
      CoTaskMemFree(v3);
    return 0LL;
  }
  v5 = 50LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\enlightenmentprompthelpers.cpp",
    (const char *)(unsigned int)v2);
  if ( v3 )
    CoTaskMemFree(v3);
  return v4;
}
