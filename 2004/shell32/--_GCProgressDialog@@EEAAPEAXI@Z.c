/*
 * XREFs of ??_GCProgressDialog@@EEAAPEAXI@Z @ 0x1803D0F94
 * Callers:
 *     ??_ECProgressDialog@@GDA@EAAPEAXI@Z @ 0x1801339B0 (--_ECProgressDialog@@GDA@EAAPEAXI@Z.c)
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x1803D20A0 (-Release@CProgressDialog@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CProgressDialog@@EEAA@XZ @ 0x1803D0DF8 (--1CProgressDialog@@EEAA@XZ.c)
 */

CProgressDialog *__fastcall CProgressDialog::`scalar deleting destructor'(CProgressDialog *this, char a2)
{
  CProgressDialog::~CProgressDialog(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x138);
  return this;
}
