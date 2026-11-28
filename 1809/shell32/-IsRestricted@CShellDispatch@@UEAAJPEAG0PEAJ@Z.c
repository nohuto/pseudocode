/*
 * XREFs of ?IsRestricted@CShellDispatch@@UEAAJPEAG0PEAJ@Z @ 0x180500C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellDispatch::IsRestricted(
        CShellDispatch *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        int *a4)
{
  unsigned int v4; // ebx

  v4 = *((_DWORD *)this + 4) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 4) && a4 )
    *a4 = SHGetRestriction(0LL, a2, a3);
  return v4;
}
