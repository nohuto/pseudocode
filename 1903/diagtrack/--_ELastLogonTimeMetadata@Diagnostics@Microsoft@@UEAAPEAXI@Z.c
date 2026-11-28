/*
 * XREFs of ??_ELastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801036C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1EventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800FB2D8 (--1EventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::LastLogonTimeMetadata *__fastcall Microsoft::Diagnostics::LastLogonTimeMetadata::`vector deleting destructor'(
        Microsoft::Diagnostics::LastLogonTimeMetadata *this,
        char a2)
{
  Microsoft::Diagnostics::EventBasedMetadata::~EventBasedMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
