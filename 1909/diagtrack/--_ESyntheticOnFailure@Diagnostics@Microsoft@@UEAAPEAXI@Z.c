/*
 * XREFs of ??_ESyntheticOnFailure@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180141890
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801411B4 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::SyntheticOnFailure *__fastcall Microsoft::Diagnostics::SyntheticOnFailure::`vector deleting destructor'(
        Microsoft::Diagnostics::SyntheticOnFailure *this,
        char a2)
{
  Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
