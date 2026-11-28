/*
 * XREFs of ?SetShouldToastUserAboutAppReset@@YAJPEBG0@Z @ 0x1800D7F60
 * Callers:
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x1800D7C84 (-PostAppResetToast@@YAJPEBG00@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180066FAC (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall SetShouldToastUserAboutAppReset(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  int v2; // ebx
  int v3; // eax
  __int64 v5; // rdx
  int v6[4]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v7[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v2 = StringCchPrintfW(v7, 260LL, L"%s_%s", a2, a1);
  if ( v2 < 0 )
  {
    v5 = 421LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v6[0] = 1;
  v3 = _RegSetKeyValue(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ProgIds",
         v7,
         4u,
         (BYTE *)v6,
         4u);
  v2 = v3;
  if ( v3 > 0 )
    v2 = (unsigned __int16)v3 | 0x80070000;
  if ( v2 < 0 )
  {
    v5 = 422LL;
    goto LABEL_8;
  }
  return (unsigned int)v2;
}
