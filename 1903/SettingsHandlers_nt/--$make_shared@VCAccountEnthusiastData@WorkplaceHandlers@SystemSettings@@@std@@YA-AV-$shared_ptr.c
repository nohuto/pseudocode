/*
 * XREFs of ??$make_shared@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@std@@YA?AV?$shared_ptr@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@0@XZ @ 0x1800126CC
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton__ @ 0x180002B40 (_dynamic_initializer_for__SystemSettings--WorkplaceHandlers--CEnrollmentHelper--spAccountEnthusi.c)
 *     ?PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ @ 0x1801893B4 (-PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018CF4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<SystemSettings::WorkplaceHandlers::CAccountEnthusiastData>(_QWORD *a1)
{
  _DWORD *v2; // rax

  v2 = operator new(0x28uLL);
  if ( v2 )
  {
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>>::`vftable';
    *((_QWORD *)v2 + 2) = &SystemSettings::WorkplaceHandlers::CAccountEnthusiastData::`vftable';
    *((_QWORD *)v2 + 3) = 0LL;
    *((_QWORD *)v2 + 4) = 0LL;
  }
  a1[1] = v2;
  *a1 = v2 + 4;
  return a1;
}
