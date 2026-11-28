/*
 * XREFs of _dynamic_initializer_for__ATL::IConnectionPointContainerImpl_CShellFolderViewOC_::pConnMap__ @ 0x1800015B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z @ 0x1800B1B1C (-GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z.c)
 */

const struct ATL::_ATL_CONNMAP_ENTRY *dynamic_initializer_for__ATL::IConnectionPointContainerImpl_CShellFolderViewOC_::pConnMap__()
{
  const struct ATL::_ATL_CONNMAP_ENTRY *result; // rax

  result = CShellFolderViewOC::GetConnMap(0LL);
  ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap = (__int64)result;
  return result;
}
