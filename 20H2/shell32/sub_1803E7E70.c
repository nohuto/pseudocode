/*
 * XREFs of sub_1803E7E70 @ 0x1803E7E70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803E7C3C @ 0x1803E7C3C (sub_1803E7C3C.c)
 *     sub_1803E8000 @ 0x1803E8000 (sub_1803E8000.c)
 *     sub_1805577F8 @ 0x1805577F8 (sub_1805577F8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803E7E70(__int64 a1, HSTRING a2, bool *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  const WCHAR *StringRawBuffer; // rbx
  int v9; // eax
  void *v10; // rbx
  LPVOID pv[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR String1[264]; // [rsp+40h] [rbp-228h] BYREF
  _UNKNOWN *retaddr; // [rsp+268h] [rbp+0h]

  *a3 = 0;
  v5 = sub_1805577F8(a1);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_18006CA9C(
      (int)retaddr,
      114,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\EnlightenmentPromptHelpers.cpp",
      v5);
    return v6;
  }
  if ( !(unsigned __int8)sub_1803E8000() )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( sub_1800B0A1C(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
           StringRawBuffer,
           2u,
           String1,
           0x104u) >= 0 )
    {
      pv[0] = 0LL;
      sub_180058D2C(pv, 0LL);
      v9 = sub_1803E7C3C((__int64)StringRawBuffer, (char **)pv);
      v6 = v9;
      if ( v9 < 0 )
      {
        sub_18006CA9C(
          (int)retaddr,
          124,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\EnlightenmentPromptHelpers.cpp",
          v9);
        if ( pv[0] )
          CoTaskMemFree(pv[0]);
        return v6;
      }
      v10 = pv[0];
      *a3 = CompareStringOrdinal(String1, -1, (LPCWCH)pv[0], -1, 0) == 2;
      if ( v10 )
        CoTaskMemFree(v10);
    }
  }
  return 0LL;
}
