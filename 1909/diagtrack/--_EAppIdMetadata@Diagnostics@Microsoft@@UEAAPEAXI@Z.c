/*
 * XREFs of ??_EAppIdMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800FB0C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800FAC34 (--1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::AppIdMetadata *__fastcall Microsoft::Diagnostics::AppIdMetadata::`vector deleting destructor'(
        Microsoft::Diagnostics::AppIdMetadata *this,
        char a2)
{
  Microsoft::Diagnostics::AppIdMetadata::~AppIdMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
