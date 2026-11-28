/*
 * XREFs of ?ApplyExtraApplicationAssociationPrompts@@YAJXZ @ 0x1803BC718
 * Callers:
 *     ?ApplyExtraPrompts@@YAJXZ @ 0x1803BC850 (-ApplyExtraPrompts@@YAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007F794 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800857D0 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 ApplyExtraApplicationAssociationPrompts(void)
{
  LSTATUS v0; // eax
  unsigned int v1; // ebx
  __int64 v2; // rsi
  const unsigned __int16 **v3; // rdi
  const unsigned __int16 *v4; // r8
  HKEY hKey; // [rsp+50h] [rbp-28h] BYREF
  BYTE v7[8]; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v0 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationAssociationToasts",
         0,
         0LL,
         0,
         3u,
         0LL,
         &hKey,
         0LL);
  v1 = v0;
  if ( v0 > 0 )
    v1 = (unsigned __int16)v0 | 0x80070000;
  if ( (v1 & 0x80000000) == 0 )
  {
    v2 = 0LL;
    v3 = (const unsigned __int16 **)off_1805ABAD0;
    do
    {
      v4 = *v3;
      *(_DWORD *)v7 = 0;
      _RegSetKeyValue(hKey, 0LL, v4, 4u, v7, 4u);
      ++v2;
      ++v3;
    }
    while ( v2 != (&unk_1805AC168 >= (_UNKNOWN *)off_1805ABAD0 ? 0xD3 : 0) );
    v1 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      183LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)v1);
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v1;
}
