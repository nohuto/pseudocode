/*
 * XREFs of ??1?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QEAA@XZ @ 0x180039D70
 * Callers:
 *     _SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid_::_1_::dtor$5 @ 0x18004178D (_SystemSettings--DataModel--_anonymous_namespace_--GetCurrentUserSid_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid_::_1_::dtor$0 @ 0x1800417B3 (_SystemSettings--DataModel--_anonymous_namespace_--GetCurrentUserSid_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::~unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>(
        __int64 a1)
{
  return wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::reset(a1, 0LL);
}
