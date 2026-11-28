/*
 * XREFs of ??1?$Scope@PEAGV?$ScopedArrayPolicy@PEAG@@@@QEAA@XZ @ 0x18001486C
 * Callers:
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$1 @ 0x18000E300 (_CServiceModule--_DelayStartTabtip_--_1_--dtor$1.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$3 @ 0x18000E340 (_CServiceModule--_DelayStartTabtip_--_1_--dtor$3.c)
 *     _CPenSession::Initialize_::_1_::dtor$26 @ 0x18000E400 (_CPenSession--Initialize_--_1_--dtor$26.c)
 *     _CPenSession::Initialize_::_1_::dtor$25 @ 0x18000E420 (_CPenSession--Initialize_--_1_--dtor$25.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$1 @ 0x1800197F2 (_CServiceModule--ServiceMainBegin_--_1_--dtor$1.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$2 @ 0x1800197FE (_CServiceModule--ServiceMainBegin_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Scope<unsigned short *,ScopedArrayPolicy<unsigned short *>>::~Scope<unsigned short *,ScopedArrayPolicy<unsigned short *>>(
        void **a1)
{
  operator delete[](*a1);
}
