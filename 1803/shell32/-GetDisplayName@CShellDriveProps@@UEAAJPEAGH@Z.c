/*
 * XREFs of ?GetDisplayName@CShellDriveProps@@UEAAJPEAGH@Z @ 0x180233300
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x18009C420 (DisplayNameOfW.c)
 */

HRESULT __fastcall CShellDriveProps::GetDisplayName(CShellDriveProps *this, unsigned __int16 *a2, UINT a3)
{
  return DisplayNameOfW(*((_QWORD *)this + 4), *((const ITEMIDLIST **)this + 5), 1LL, a2, a3);
}
