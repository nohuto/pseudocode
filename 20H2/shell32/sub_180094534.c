/*
 * XREFs of sub_180094534 @ 0x180094534
 * Callers:
 *     sub_180093EF0 @ 0x180093EF0 (sub_180093EF0.c)
 *     sub_1803F1760 @ 0x1803F1760 (sub_1803F1760.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180214080 @ 0x180214080 (sub_180214080.c)
 *     sub_1803E7BE8 @ 0x1803E7BE8 (sub_1803E7BE8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_180094534()
{
  ULONGLONG TickCount64; // rax
  float v2; // xmm1_4
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // edi
  void *v6; // rbx
  int v7; // edx
  LPVOID pv[2]; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v9[528]; // [rsp+40h] [rbp-228h] BYREF
  _UNKNOWN *retaddr; // [rsp+268h] [rbp+0h]

  if ( (int)sub_1800B0A1C(
              -2147483647,
              (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
              (unsigned int)L"EnlightenmentSample1",
              2,
              (__int64)v9,
              260) >= 0 )
    return 0LL;
  TickCount64 = GetTickCount64();
  _o_srand(TickCount64);
  v2 = (float)(int)_o_rand() / 32767.0;
  pv[0] = 0LL;
  sub_180058D2C(pv, 0LL);
  LOBYTE(v3) = v2 <= 0.1;
  v4 = sub_1803E7BE8(v3, pv);
  v5 = v4;
  v6 = pv[0];
  if ( v4 >= 0 )
  {
    v4 = sub_180214080(
           -2147483647LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
           L"EnlightenmentSample1",
           pv[0]);
    v5 = v4;
    if ( v4 >= 0 )
    {
      RegDeleteKeyValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
        L"EnlightenmentSample");
      if ( v6 )
        CoTaskMemFree(v6);
      return 0LL;
    }
    v7 = 52;
  }
  else
  {
    v7 = 50;
  }
  sub_18006CA9C(
    (int)retaddr,
    v7,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\EnlightenmentPromptHelpers.cpp",
    v4);
  if ( v6 )
    CoTaskMemFree(v6);
  return v5;
}
