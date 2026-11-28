/*
 * XREFs of __report_rangecheckfailure @ 0x180088DB0
 * Callers:
 *     InitExeName @ 0x18001CA8C (InitExeName.c)
 *     OutputDebugStringA @ 0x180041720 (OutputDebugStringA.c)
 *     ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x180044F58 (-HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z.c)
 *     VerFindFileW @ 0x1800B9740 (VerFindFileW.c)
 *     CreateDirectoryExW @ 0x1800BDDB0 (CreateDirectoryExW.c)
 *     UrlFixupW @ 0x1800C22C0 (UrlFixupW.c)
 *     DeriveReadingLayout @ 0x1800C420C (DeriveReadingLayout.c)
 *     GetInstalledMUILanguages @ 0x1800F8490 (GetInstalledMUILanguages.c)
 * Callees:
 *     __report_securityfailure @ 0x180088DCC (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}
