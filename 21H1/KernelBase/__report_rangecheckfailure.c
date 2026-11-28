/*
 * XREFs of __report_rangecheckfailure @ 0x18008E280
 * Callers:
 *     InitExeName @ 0x180011948 (InitExeName.c)
 *     OutputDebugStringA @ 0x180033A80 (OutputDebugStringA.c)
 *     VerFindFileW @ 0x1800BFA10 (VerFindFileW.c)
 *     CreateDirectoryExW @ 0x1800C4010 (CreateDirectoryExW.c)
 *     UrlFixupW @ 0x1800C8810 (UrlFixupW.c)
 *     DeriveReadingLayout @ 0x1800CA1E4 (DeriveReadingLayout.c)
 *     GetInstalledMUILanguages @ 0x180100990 (GetInstalledMUILanguages.c)
 * Callees:
 *     __report_securityfailure @ 0x18008E29C (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}
