/*
 * XREFs of _CQueryKnownGameList::GetGameEntryFromPID_::_1_::dtor$0 @ 0x18007620C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQueryKnownGameList::GetGameEntryFromPID_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>(a2 + 96);
}
