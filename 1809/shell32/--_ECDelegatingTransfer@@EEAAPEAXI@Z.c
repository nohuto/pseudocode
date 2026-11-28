/*
 * XREFs of ??_ECDelegatingTransfer@@EEAAPEAXI@Z @ 0x18025F8C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDelegatingTransfer@@EEAA@XZ @ 0x18025F7B0 (--1CDelegatingTransfer@@EEAA@XZ.c)
 */

CDelegatingTransfer *__fastcall CDelegatingTransfer::`vector deleting destructor'(CDelegatingTransfer *this, char a2)
{
  CDelegatingTransfer::~CDelegatingTransfer(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
