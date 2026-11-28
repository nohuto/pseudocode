/*
 * XREFs of ??_GCProgressDialog@@EEAAPEAXI@Z @ 0x18039EA0C
 * Callers:
 *     ??_ECProgressDialog@@GDA@EAAPEAXI@Z @ 0x18012A100 (--_ECProgressDialog@@GDA@EAAPEAXI@Z.c)
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x18039FAC0 (-Release@CProgressDialog@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CProgressDialog@@EEAA@XZ @ 0x18039E878 (--1CProgressDialog@@EEAA@XZ.c)
 */

CProgressDialog *__fastcall CProgressDialog::`scalar deleting destructor'(CProgressDialog *this, char a2)
{
  CProgressDialog::~CProgressDialog(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
