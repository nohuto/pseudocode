/*
 * XREFs of ?Release@CProgressDialog@@UEAAKXZ @ 0x18039FAC0
 * Callers:
 *     ?Release@CProgressDialog@@W7EAAKXZ @ 0x18012A1A0 (-Release@CProgressDialog@@W7EAAKXZ.c)
 *     ?Release@CProgressDialog@@WBA@EAAKXZ @ 0x18012A1B0 (-Release@CProgressDialog@@WBA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WBI@EAAKXZ @ 0x18012A1C0 (-Release@CProgressDialog@@WBI@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WCA@EAAKXZ @ 0x18012A1D0 (-Release@CProgressDialog@@WCA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WCI@EAAKXZ @ 0x18012A1E0 (-Release@CProgressDialog@@WCI@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WDA@EAAKXZ @ 0x18012A1F0 (-Release@CProgressDialog@@WDA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WEA@EAAKXZ @ 0x18012A200 (-Release@CProgressDialog@@WEA@EAAKXZ.c)
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x18039E93C (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ?_ThreadProc@CProgressDialog@@AEAAKXZ @ 0x1803A43F4 (-_ThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     CProgressDialog_CreateInstance @ 0x1803A5890 (CProgressDialog_CreateInstance.c)
 * Callees:
 *     ??_GCProgressDialog@@EEAAPEAXI@Z @ 0x18039EA0C (--_GCProgressDialog@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CProgressDialog::Release(CProgressDialog *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v1 && this )
    CProgressDialog::`scalar deleting destructor'(this, 1);
  return v1;
}
