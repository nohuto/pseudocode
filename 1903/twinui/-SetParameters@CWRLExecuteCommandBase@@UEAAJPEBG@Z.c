/*
 * XREFs of ?SetParameters@CWRLExecuteCommandBase@@UEAAJPEBG@Z @ 0x180193C90
 * Callers:
 *     <none>
 * Callees:
 *     Str_SetPtrW @ 0x1804209E0 (Str_SetPtrW.c)
 */

__int64 __fastcall CWRLExecuteCommandBase::SetParameters(CWRLExecuteCommandBase *this, const wchar_t *pszParameters)
{
  int v3; // eax
  unsigned int v4; // edx

  v3 = g_pfn_Str_SetPtrW(&this->_pszParameters, pszParameters);
  v4 = 0;
  if ( v3 )
    this->_state |= 4u;
  else
    return (unsigned int)-2147024882;
  return v4;
}
