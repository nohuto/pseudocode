/*
 * XREFs of ??_GCMVPEditControl@@UEAAPEAXI@Z @ 0x1802F4F10
 * Callers:
 *     ??_ECMVPEditControl@@WBA@EAAPEAXI@Z @ 0x180127C20 (--_ECMVPEditControl@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMVPEditControl@@UEAA@XZ @ 0x1802F4CD0 (--1CMVPEditControl@@UEAA@XZ.c)
 */

CMVPEditControl *__fastcall CMVPEditControl::`scalar deleting destructor'(CMVPEditControl *this, char a2)
{
  CMVPEditControl::~CMVPEditControl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
