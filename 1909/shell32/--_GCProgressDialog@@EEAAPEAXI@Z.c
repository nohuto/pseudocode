/*
 * XREFs of ??_GCProgressDialog@@EEAAPEAXI@Z @ 0x18039C90C
 * Callers:
 *     ??_ECProgressDialog@@GDA@EAAPEAXI@Z @ 0x18011FDA0 (--_ECProgressDialog@@GDA@EAAPEAXI@Z.c)
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x18039D9C0 (-Release@CProgressDialog@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CProgressDialog@@EEAA@XZ @ 0x18039C778 (--1CProgressDialog@@EEAA@XZ.c)
 */

CProgressDialog *__fastcall CProgressDialog::`scalar deleting destructor'(CProgressDialog *this, char a2)
{
  CProgressDialog::~CProgressDialog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
