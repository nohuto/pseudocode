/*
 * XREFs of _Microsoft::Diagnostics::EnterpriseData::EnterpriseData_::_1_::dtor$1 @ 0x1800C65AD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::EnterpriseData::EnterpriseData_::_1_::dtor_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>(
           *(struct Microsoft::Diagnostics::ISettingReceiver **)(a2 + 80),
           a2,
           a3,
           a4);
}
