/*
 * XREFs of ?IsInstalling@BrailleInstaller@Accessibility@SystemSettings@@QEBA_NXZ @ 0x180030234
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x1800A4C10 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800A9E8C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

char __fastcall SystemSettings::Accessibility::BrailleInstaller::IsInstalling(void **this)
{
  char *v1; // rcx
  DWORD v2; // eax
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (char *)*this;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v2 = WaitForSingleObject(v1, 0);
    if ( v2 == 258 )
      return 1;
    if ( v2 )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x194,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
        v3);
      JUMPOUT(0x180030279LL);
    }
  }
  return 0;
}
