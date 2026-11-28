/*
 * XREFs of ldap_search_sW @ 0x180084330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __cdecl ldap_search_sW(
        LDAP *ld,
        const PWSTR base,
        ULONG scope,
        const PWSTR filter,
        PZPWSTR attrs,
        ULONG attrsonly,
        LDAPMessage **res)
{
  *res = 0LL;
  return 90;
}
