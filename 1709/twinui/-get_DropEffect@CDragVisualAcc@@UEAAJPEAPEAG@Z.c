/*
 * XREFs of ?get_DropEffect@CDragVisualAcc@@UEAAJPEAPEAG@Z @ 0x18045FD20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDragVisualAcc::get_DropEffect(CDragVisualAcc *this, wchar_t **pDropEffect)
{
  wchar_t *pszStringData; // rax
  const OLECHAR *v4; // rcx
  wchar_t *v5; // rax

  pszStringData = this->_spszPlaceModeText._pszStringData;
  v4 = pszStatus;
  if ( pszStringData )
    v4 = pszStringData;
  v5 = SysAllocString(v4);
  *pDropEffect = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
