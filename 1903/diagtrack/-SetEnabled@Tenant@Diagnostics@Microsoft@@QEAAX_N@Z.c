/*
 * XREFs of ?SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18001E190
 * Callers:
 *     ??0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DF3A0 (--0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Disable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801DF7A0 (-Disable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1801DF8D0 (-Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003BA7C (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003BE20 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::Tenant::SetEnabled(Microsoft::Diagnostics::Tenant *this, char a2)
{
  std::_Mutex_base::lock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
  *((_BYTE *)this + 88) = a2;
  std::_Mutex_base::unlock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
}
