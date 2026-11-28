/*
 * XREFs of __report_rangecheckfailure @ 0x18008E870
 * Callers:
 *     InitExeName @ 0x180011A08 (InitExeName.c)
 *     OutputDebugStringA @ 0x180033E90 (OutputDebugStringA.c)
 *     VerFindFileW @ 0x1800BFA30 (VerFindFileW.c)
 *     CreateDirectoryExW @ 0x1800C4030 (CreateDirectoryExW.c)
 *     UrlFixupW @ 0x1800C8830 (UrlFixupW.c)
 *     DeriveReadingLayout @ 0x1800CA204 (DeriveReadingLayout.c)
 *     GetInstalledMUILanguages @ 0x1801009F0 (GetInstalledMUILanguages.c)
 * Callees:
 *     __report_securityfailure @ 0x18008E88C (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}
