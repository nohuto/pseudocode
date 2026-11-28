/*
 * XREFs of sub_1803E8240 @ 0x1803E8240
 * Callers:
 *     <none>
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180214080 @ 0x180214080 (sub_180214080.c)
 *     sub_1803E7C3C @ 0x1803E7C3C (sub_1803E7C3C.c)
 *     sub_1805577F8 @ 0x1805577F8 (sub_1805577F8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803E8240(__int64 a1, HSTRING a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  const WCHAR *StringRawBuffer; // rsi
  int v7; // eax
  unsigned int v8; // edi
  void *v9; // rbx
  int v10; // edx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v3 = sub_1805577F8(a1);
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_18006CA9C(
      (int)retaddr,
      135,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\EnlightenmentPromptHelpers.cpp",
      v3);
    return v4;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  pv = 0LL;
  sub_180058D2C(&pv, 0LL);
  v7 = sub_1803E7C3C((__int64)StringRawBuffer, (char **)&pv);
  v8 = v7;
  v9 = pv;
  if ( v7 >= 0 )
  {
    v7 = sub_180214080(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
           StringRawBuffer,
           (BYTE *)pv);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v8 = 0;
      goto LABEL_9;
    }
    v10 = 142;
  }
  else
  {
    v10 = 139;
  }
  sub_18006CA9C(
    (int)retaddr,
    v10,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\EnlightenmentPromptHelpers.cpp",
    v7);
LABEL_9:
  if ( v9 )
    CoTaskMemFree(v9);
  return v8;
}
