/*
 * XREFs of ??1cloud_store_subscription_parameters@wil@@QEAA@XZ @ 0x18028F0C8
 * Callers:
 *     _AppCustomizedMenuMap::LoadSettingsDataOnDemand_::_1_::dtor$1 @ 0x1802922E2 (_AppCustomizedMenuMap--LoadSettingsDataOnDemand_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::cloud_store_subscription_parameters::~cloud_store_subscription_parameters(
        wil::cloud_store_subscription_parameters *this)
{
  std::string::_Tidy((std::string *)&this->m_correlationVector, 1, 0LL);
}
