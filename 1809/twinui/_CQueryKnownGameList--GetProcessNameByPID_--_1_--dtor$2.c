/*
 * XREFs of _CQueryKnownGameList::GetProcessNameByPID_::_1_::dtor$2 @ 0x1800C3786
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQueryKnownGameList::GetProcessNameByPID_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>(a2 + 136);
}
