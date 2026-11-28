/*
 * XREFs of ?StopProgressDialog@CProgressDialog@@UEAAJXZ @ 0x1803A0520
 * Callers:
 *     ?StopProgressDialog@CProgressDialog@@W7EAAJXZ @ 0x18012A210 (-StopProgressDialog@CProgressDialog@@W7EAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialog::StopProgressDialog(CProgressDialog *this)
{
  if ( *((_DWORD *)this + 46) )
  {
    *((_DWORD *)this + 46) = 0;
    *((_DWORD *)this + 28) = 0;
  }
  return CProgressDialog::_Stop(this);
}
