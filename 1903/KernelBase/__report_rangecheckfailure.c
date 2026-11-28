/*
 * XREFs of __report_rangecheckfailure @ 0x180089B80
 * Callers:
 *     InitExeName @ 0x180015028 (InitExeName.c)
 *     ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x18001BAE0 (-HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z.c)
 *     OutputDebugStringA @ 0x180043720 (OutputDebugStringA.c)
 *     VerFindFileW @ 0x1800B7E40 (VerFindFileW.c)
 *     CreateDirectoryExW @ 0x1800BC970 (CreateDirectoryExW.c)
 *     UrlFixupW @ 0x1800C1210 (UrlFixupW.c)
 *     DeriveReadingLayout @ 0x1800C2BAC (DeriveReadingLayout.c)
 *     GetInstalledMUILanguages @ 0x1800F6620 (GetInstalledMUILanguages.c)
 * Callees:
 *     __report_securityfailure @ 0x180089B9C (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}
