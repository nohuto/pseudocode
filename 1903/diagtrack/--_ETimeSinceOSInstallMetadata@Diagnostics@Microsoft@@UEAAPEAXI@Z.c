/*
 * XREFs of ??_ETimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180102CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::TimeSinceOSInstallMetadata *__fastcall Microsoft::Diagnostics::TimeSinceOSInstallMetadata::`vector deleting destructor'(
        Microsoft::Diagnostics::TimeSinceOSInstallMetadata *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::Metadata::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
