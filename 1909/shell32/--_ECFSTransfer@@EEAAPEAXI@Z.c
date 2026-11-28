/*
 * XREFs of ??_ECFSTransfer@@EEAAPEAXI@Z @ 0x18041CC90
 * Callers:
 *     ?Release@CFSTransfer@@UEAAKXZ @ 0x180420D00 (-Release@CFSTransfer@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CFSTransfer@@EEAA@XZ @ 0x18041C8B0 (--1CFSTransfer@@EEAA@XZ.c)
 */

CFSTransfer *__fastcall CFSTransfer::`vector deleting destructor'(CFSTransfer *this, char a2)
{
  CFSTransfer::~CFSTransfer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
