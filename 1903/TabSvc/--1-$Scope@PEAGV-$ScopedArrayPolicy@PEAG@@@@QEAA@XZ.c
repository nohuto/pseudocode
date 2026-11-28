/*
 * XREFs of ??1?$Scope@PEAGV?$ScopedArrayPolicy@PEAG@@@@QEAA@XZ @ 0x180013A84
 * Callers:
 *     _CPenSession::Initialize_::_1_::dtor$26 @ 0x18000D7C0 (_CPenSession--Initialize_--_1_--dtor$26.c)
 *     _CPenSession::Initialize_::_1_::dtor$25 @ 0x18000D7E0 (_CPenSession--Initialize_--_1_--dtor$25.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$1 @ 0x18000D920 (_CServiceModule--_DelayStartTabtip_--_1_--dtor$1.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$3 @ 0x18000D960 (_CServiceModule--_DelayStartTabtip_--_1_--dtor$3.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$1 @ 0x180018A76 (_CServiceModule--ServiceMainBegin_--_1_--dtor$1.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$2 @ 0x180018A82 (_CServiceModule--ServiceMainBegin_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Scope<unsigned short *,ScopedArrayPolicy<unsigned short *>>::~Scope<unsigned short *,ScopedArrayPolicy<unsigned short *>>(
        void **a1)
{
  operator delete[](*a1);
}
