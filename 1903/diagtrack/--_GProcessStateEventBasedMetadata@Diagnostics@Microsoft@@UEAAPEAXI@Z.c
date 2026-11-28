/*
 * XREFs of ??_GProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800FB4E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800FB3A8 (--1ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::ProcessStateEventBasedMetadata *__fastcall Microsoft::Diagnostics::ProcessStateEventBasedMetadata::`scalar deleting destructor'(
        Microsoft::Diagnostics::ProcessStateEventBasedMetadata *this,
        char a2)
{
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::~ProcessStateEventBasedMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
