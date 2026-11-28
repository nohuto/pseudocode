/*
 * XREFs of _CQueryKnownGameList::GetGameEntryFromGameConfig_::_1_::dtor$0 @ 0x1800C3520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQueryKnownGameList::GetGameEntryFromGameConfig_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>(a2 + 160);
}
