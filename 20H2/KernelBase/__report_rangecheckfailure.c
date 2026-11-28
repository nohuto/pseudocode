/*
 * XREFs of __report_rangecheckfailure @ 0x1800956D0
 * Callers:
 *     InitExeName @ 0x180017B18 (InitExeName.c)
 *     OutputDebugStringA @ 0x18002CF70 (OutputDebugStringA.c)
 *     VerFindFileW @ 0x1800E0C30 (VerFindFileW.c)
 *     CreateDirectoryExW @ 0x1800E6290 (CreateDirectoryExW.c)
 *     UrlFixupW @ 0x1800EAA90 (UrlFixupW.c)
 *     DeriveReadingLayout @ 0x1800ECB44 (DeriveReadingLayout.c)
 *     GetInstalledMUILanguages @ 0x180122F20 (GetInstalledMUILanguages.c)
 * Callees:
 *     __report_securityfailure @ 0x1800956EC (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}
