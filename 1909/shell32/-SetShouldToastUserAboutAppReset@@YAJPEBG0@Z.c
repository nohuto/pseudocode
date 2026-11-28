/*
 * XREFs of ?SetShouldToastUserAboutAppReset@@YAJPEBG0@Z @ 0x1800DF4AC
 * Callers:
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x1800DF100 (-PostAppResetToast@@YAJPEBG00@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18004D2F0 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall SetShouldToastUserAboutAppReset(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  int v2; // ebx
  __int64 v4; // rdx
  unsigned __int16 v5[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v2 = StringCchPrintfW(v5, 260LL, L"%s_%s", a2, a1);
  if ( v2 < 0 )
  {
    v4 = 419LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ProgIds",
         v5,
         1);
  if ( v2 < 0 )
  {
    v4 = 420LL;
    goto LABEL_6;
  }
  return (unsigned int)v2;
}
