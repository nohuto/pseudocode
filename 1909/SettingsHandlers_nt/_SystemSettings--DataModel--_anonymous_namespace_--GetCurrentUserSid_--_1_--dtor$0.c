/*
 * XREFs of _SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid_::_1_::dtor$0 @ 0x1800417B3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::~unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>(a2 + 80);
}
