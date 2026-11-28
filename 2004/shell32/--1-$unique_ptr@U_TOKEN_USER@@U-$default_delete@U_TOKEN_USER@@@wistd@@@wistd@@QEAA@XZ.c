/*
 * XREFs of ??1?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QEAA@XZ @ 0x180223F18
 * Callers:
 *     _CProgidArray::InitUrlAssoc_::_1_::dtor$1 @ 0x18013A886 (_CProgidArray--InitUrlAssoc_--_1_--dtor$1.c)
 *     _StateRepoHelpers::QueryStateRepoForProgIdPresence_::_1_::dtor$0 @ 0x18013B918 (_StateRepoHelpers--QueryStateRepoForProgIdPresence_--_1_--dtor$0.c)
 *     _StateRepoHelpers::EnumerateProgIdsForUriAssociations_::_1_::dtor$0 @ 0x180439F55 (_StateRepoHelpers--EnumerateProgIdsForUriAssociations_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::~unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>(
        void **a1)
{
  wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::reset(a1, 0LL);
}
