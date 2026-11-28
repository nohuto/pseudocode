/*
 * XREFs of _dynamic_initializer_for__SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton__ @ 0x180007790
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_shared@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@std@@YA?AV?$shared_ptr@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@0@XZ @ 0x18014EA2C (--$make_shared@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@std@@YA-AV-$shared_ptr.c)
 */

int dynamic_initializer_for__SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton__()
{
  std::make_shared<SystemSettings::WorkplaceHandlers::CAccountEnthusiastData>(&SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton__);
}
