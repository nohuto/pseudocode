/*
 * XREFs of ??1?$Scope@PEAGV?$ScopedArrayPolicy@PEAG@@@@QEAA@XZ @ 0x180013974
 * Callers:
 *     _CPenSession::Initialize_::_1_::dtor$26 @ 0x18000D650 (_CPenSession--Initialize_--_1_--dtor$26.c)
 *     _CPenSession::Initialize_::_1_::dtor$25 @ 0x18000D670 (_CPenSession--Initialize_--_1_--dtor$25.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$1 @ 0x18000D7B0 (_CServiceModule--_DelayStartTabtip_--_1_--dtor$1.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$3 @ 0x18000D7F0 (_CServiceModule--_DelayStartTabtip_--_1_--dtor$3.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$1 @ 0x180018846 (_CServiceModule--ServiceMainBegin_--_1_--dtor$1.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$2 @ 0x180018852 (_CServiceModule--ServiceMainBegin_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Scope<unsigned short *,ScopedArrayPolicy<unsigned short *>>::~Scope<unsigned short *,ScopedArrayPolicy<unsigned short *>>(
        void **a1)
{
  operator delete[](*a1);
}
