/*
 * XREFs of sub_1803E8050 @ 0x1803E8050
 * Callers:
 *     <none>
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803E7BE8 @ 0x1803E7BE8 (sub_1803E7BE8.c)
 *     sub_1803E8000 @ 0x1803E8000 (sub_1803E8000.c)
 *     sub_1805577F8 @ 0x1805577F8 (sub_1805577F8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803E8050(__int64 a1, bool *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // eax
  void *v7; // rbx
  LPVOID pv[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR String1[264]; // [rsp+40h] [rbp-228h] BYREF
  _UNKNOWN *retaddr; // [rsp+268h] [rbp+0h]

  *a2 = 1;
  v3 = sub_1805577F8(a1);
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_18006CA9C(
      (int)retaddr,
      88,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\EnlightenmentPromptHelpers.cpp",
      v3);
    return v4;
  }
  if ( !sub_1803E8000()
    && sub_1800B0A1C(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
         L"EnlightenmentSample1",
         2u,
         String1,
         0x104u) >= 0 )
  {
    pv[0] = 0LL;
    sub_180058D2C(pv, 0LL);
    v6 = sub_1803E7BE8(0, pv);
    v4 = v6;
    if ( v6 < 0 )
    {
      sub_18006CA9C(
        (int)retaddr,
        99,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\EnlightenmentPromptHelpers.cpp",
        v6);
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
