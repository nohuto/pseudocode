/*
 * XREFs of ?SampleEnlightenmentUser@@YAJXZ @ 0x180033CF0
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180032B20 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1803BB760 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800978F4 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801A4590 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?ComputeEnlightenmentSampleGroupHash@@YAJ_NPEAPEAG@Z @ 0x1803B1FC0 (-ComputeEnlightenmentSampleGroupHash@@YAJ_NPEAPEAG@Z.c)
 */

__int64 SampleEnlightenmentUser(void)
{
  ULONGLONG TickCount64; // rax
  float v2; // xmm1_4
  int v3; // eax
  void *v4; // rbx
  unsigned int v5; // edi
  __int64 v6; // rdx
  int v7; // [rsp+20h] [rbp-248h]
  LPVOID pv[2]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v9[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  if ( (int)SHRegGetStringEx(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
              L"EnlightenmentSample1",
              2,
              v9,
              0x104u) >= 0 )
    return 0LL;
  TickCount64 = GetTickCount64();
  _o_srand(TickCount64);
  v2 = (float)rand() / 32767.0;
  pv[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    pv,
    0LL);
  v3 = ComputeEnlightenmentSampleGroupHash(v2 <= 0.1, (unsigned __int16 **)pv);
  v4 = pv[0];
  v5 = v3;
  if ( v3 >= 0 )
  {
    v3 = SHRegSetString(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
           L"EnlightenmentSample1",
           (const unsigned __int16 *)pv[0]);
    v5 = v3;
    if ( v3 >= 0 )
    {
      RegDeleteKeyValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
        L"EnlightenmentSample");
      if ( v4 )
        CoTaskMemFree(v4);
      return 0LL;
    }
    v6 = 52LL;
  }
  else
  {
    v6 = 50LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\enlightenmentprompthelpers.cpp",
    (const char *)(unsigned int)v3,
    v7);
  if ( v4 )
    CoTaskMemFree(v4);
  return v5;
}
