/*
 * XREFs of _SystemSettings::DataModel::CExtensionListSetting::_RemoveAppSetting_::_1_::dtor$0 @ 0x1800FD2D4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CExtensionListSetting::_RemoveAppSetting_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  Windows::Internal::String::~String((HSTRING *)(a2 + 40));
}
