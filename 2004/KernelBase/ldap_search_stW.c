/*
 * XREFs of ldap_search_stW @ 0x1800834C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __cdecl ldap_search_stW(
        LDAP *ld,
        const PWSTR base,
        ULONG scope,
        const PWSTR filter,
        PZPWSTR attrs,
        ULONG attrsonly,
        struct l_timeval *timeout,
        PLDAPMessage *res)
{
  *res = 0LL;
  return 90;
}
