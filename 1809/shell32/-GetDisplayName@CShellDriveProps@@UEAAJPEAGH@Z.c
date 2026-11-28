/*
 * XREFs of ?GetDisplayName@CShellDriveProps@@UEAAJPEAGH@Z @ 0x18027BB50
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x180100B50 (DisplayNameOfW.c)
 */

HRESULT __fastcall CShellDriveProps::GetDisplayName(CShellDriveProps *this, unsigned __int16 *a2, UINT a3)
{
  return DisplayNameOfW(*((_QWORD *)this + 4), *((const ITEMIDLIST **)this + 5), 1LL, a2, a3);
}
