/*
 * XREFs of ?GetExtensionKey@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180229EBC
 * Callers:
 *     ?CheckIfThemeFlaggedInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGAEA_NAEAK@Z @ 0x180228DCC (-CheckIfThemeFlaggedInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Intern.c)
 *     ?FlagThemeInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGK@Z @ 0x18022996C (-FlagThemeInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetExtensionKey@@YAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180229DE0 (-GetExtensionKey@@YAJPEBG0AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 */

__int64 __fastcall GetExtensionKey(__int64 a1, HSTRING *a2, _QWORD *a3)
{
  wchar_t *StringRawBuffer; // rax
  __int64 v5; // rcx
  int ExtensionKey; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(*a2, 0LL);
  ExtensionKey = GetExtensionKey(v5, StringRawBuffer, a3);
  v7 = ExtensionKey;
  if ( ExtensionKey >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    474LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
    (const char *)(unsigned int)ExtensionKey);
  return v7;
}
