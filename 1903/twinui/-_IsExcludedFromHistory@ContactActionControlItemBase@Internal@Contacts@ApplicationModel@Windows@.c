/*
 * XREFs of ?_IsExcludedFromHistory@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA_NPEBG@Z @ 0x1801E0300
 * Callers:
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x1801DFA24 (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA.c)
 * Callees:
 *     <none>
 */

bool __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_IsExcludedFromHistory(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *this,
        const wchar_t *pszAction)
{
  bool result; // al
  LPCWCH *v3; // rdi
  unsigned int i; // ebx

  result = 0;
  v3 = (LPCWCH *)Windows::ApplicationModel::Contacts::Internal::c_rgszExcludeFromHistory;
  for ( i = 0; i < 2; ++i )
  {
    if ( result )
      break;
    result = CompareStringOrdinal(pszAction, -1, *v3++, -1, 1) == 2;
  }
  return result;
}
