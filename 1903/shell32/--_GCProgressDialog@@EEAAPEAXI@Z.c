/*
 * XREFs of ??_GCProgressDialog@@EEAAPEAXI@Z @ 0x18039D05C
 * Callers:
 *     ??_ECProgressDialog@@GDA@EAAPEAXI@Z @ 0x180120970 (--_ECProgressDialog@@GDA@EAAPEAXI@Z.c)
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x18039E110 (-Release@CProgressDialog@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CProgressDialog@@EEAA@XZ @ 0x18039CEC8 (--1CProgressDialog@@EEAA@XZ.c)
 */

CProgressDialog *__fastcall CProgressDialog::`scalar deleting destructor'(CProgressDialog *this, char a2)
{
  CProgressDialog::~CProgressDialog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
