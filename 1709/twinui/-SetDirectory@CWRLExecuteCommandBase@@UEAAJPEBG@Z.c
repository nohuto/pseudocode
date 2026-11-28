/*
 * XREFs of ?SetDirectory@CWRLExecuteCommandBase@@UEAAJPEBG@Z @ 0x1801DCE20
 * Callers:
 *     <none>
 * Callees:
 *     Str_SetPtrW @ 0x1804813D0 (Str_SetPtrW.c)
 */

__int64 __fastcall CWRLExecuteCommandBase::SetDirectory(CWRLExecuteCommandBase *this, const wchar_t *pszDirectory)
{
  int v3; // eax
  unsigned int v4; // edx

  v3 = g_pfn_Str_SetPtrW(&this->_pszDirectory, pszDirectory);
  v4 = 0;
  if ( v3 )
    this->_state |= 0x80u;
  else
    return (unsigned int)-2147024882;
  return v4;
}
