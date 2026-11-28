/*
 * XREFs of ?s_CompareUsers@COtherUserEnumerator@@CAHPEBG0_J@Z @ 0x1802FB090
 * Callers:
 *     ?Search@?$CDSA_Base@UMENU_COMMAND_MATCH@@@@QEBAHPEBUMENU_COMMAND_MATCH@@HP6AH00_J@Z1I@Z @ 0x1802FB3B0 (-Search@-$CDSA_Base@UMENU_COMMAND_MATCH@@@@QEBAHPEBUMENU_COMMAND_MATCH@@HP6AH00_J@Z1I@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall COtherUserEnumerator::s_CompareUsers(LPCWSTR pszStr1, LPCWSTR pszStr2)
{
  return StrCmpICW(pszStr1, pszStr2);
}
