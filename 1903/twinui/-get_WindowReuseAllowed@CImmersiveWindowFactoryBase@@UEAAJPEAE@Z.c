/*
 * XREFs of ?get_WindowReuseAllowed@CImmersiveWindowFactoryBase@@UEAAJPEAE@Z @ 0x180421C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowFactoryBase::get_WindowReuseAllowed(
        CImmersiveWindowFactoryBase *this,
        bool *pfAllowed)
{
  unsigned int v2; // r8d

  v2 = 0;
  if ( pfAllowed )
    *pfAllowed = this->_fAllowReuse;
  else
    return (unsigned int)-2147467261;
  return v2;
}
