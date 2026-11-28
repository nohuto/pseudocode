/*
 * XREFs of _SystemSettings::DataModel::DoublePinyinSchemeHelper::GetNotificationItemFromRegistryScheme_::_1_::catch$0 @ 0x18016F494
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800962D4 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::DataModel::DoublePinyinSchemeHelper::GetNotificationItemFromRegistryScheme_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 1992),
    (void *)0x2E,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\doublepinyinschemehelper.cpp",
    a4);
  return &loc_18016F268;
}
