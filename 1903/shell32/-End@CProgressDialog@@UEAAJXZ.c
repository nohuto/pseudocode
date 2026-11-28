/*
 * XREFs of ?End@CProgressDialog@@UEAAJXZ @ 0x1800CFD00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialog::End(CProgressDialog *this)
{
  __int64 result; // rax

  *((_DWORD *)this + 36) = 0;
  result = 0LL;
  *((_DWORD *)this + 18) = 0;
  return result;
}
