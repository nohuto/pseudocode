/*
 * XREFs of __lambda_ca1c9542eb0c9328a5e2915e6dcb0128_::operator()_::_1_::dtor$0 @ 0x18025A965
 * Callers:
 *     <none>
 * Callees:
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180134664 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall _lambda_ca1c9542eb0c9328a5e2915e6dcb0128_::operator()_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(*(void ***)(a2 + 48));
  }
}
