/*
 * XREFs of _CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor$6 @ 0x1800C3600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQueryKnownGameList::GetGameEntryByIdentifier_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>(a2 + 232);
}
