/*
 * XREFs of ?ReportError@CSharePlatformHost@@UEAAXW4ShareError@@J@Z @ 0x1803B69A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSharePlatformHost::ReportError(CSharePlatformHost *this, ShareError shareError, unsigned int hrShare)
{
  OriginateErrorWithResourceString(hrShare, (HINSTANCE)&LInf, c_rgErrorResourceMap[shareError]);
}
