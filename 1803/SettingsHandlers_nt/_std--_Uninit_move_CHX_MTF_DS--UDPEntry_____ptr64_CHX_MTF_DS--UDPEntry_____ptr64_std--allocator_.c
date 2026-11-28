/*
 * XREFs of _std::_Uninit_move_CHX_MTF_DS::UDPEntry_____ptr64_CHX_MTF_DS::UDPEntry_____ptr64_std::allocator_CHX_MTF_DS::UDPEntry__CHX_MTF_DS::UDPEntry__::_1_::catch$1 @ 0x18011D5DF
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180019276 (_CxxThrowException_0.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801FDEF0 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_CHX_MTF_DS::UDPEntry_____ptr64_CHX_MTF_DS::UDPEntry_____ptr64_std::allocator_CHX_MTF_DS::UDPEntry__CHX_MTF_DS::UDPEntry__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *i; // rbx

  for ( i = *(SystemSettings::RadialControllerSettings::RadialControllerAppListInfo **)(a2 + 88);
        i != *(SystemSettings::RadialControllerSettings::RadialControllerAppListInfo **)(a2 + 80);
        i = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)((char *)i + 120) )
  {
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(i);
  }
  throw;
}
