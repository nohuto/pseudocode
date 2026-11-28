/*
 * XREFs of ??1CMouseCursorHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x180017D0C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MouseCursorHelper__ @ 0x1800A75B0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_MouseCursorHelper__.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18003314C (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 */

void __fastcall SystemSettings::DataModel::CMouseCursorHelper::~CMouseCursorHelper(
        SystemSettings::DataModel::CMouseCursorHelper *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CMouseCursorHelper::`vftable';
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>((char *)this + 184);
  SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::~CSingletonHelper<enum KeyboardSpecificOptionsNotification>((__int64)this);
}
