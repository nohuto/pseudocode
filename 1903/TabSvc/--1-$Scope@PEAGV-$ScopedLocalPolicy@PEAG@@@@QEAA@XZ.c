/*
 * XREFs of ??1?$Scope@PEAGV?$ScopedLocalPolicy@PEAG@@@@QEAA@XZ @ 0x180013A94
 * Callers:
 *     _CPenSession::Initialize_::_1_::dtor$0 @ 0x18000D780 (_CPenSession--Initialize_--_1_--dtor$0.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$2 @ 0x18000D940 (_CServiceModule--_DelayStartTabtip_--_1_--dtor$2.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$3 @ 0x180018A8E (_CServiceModule--ServiceMainBegin_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall Scope<unsigned short *,ScopedLocalPolicy<unsigned short *>>::~Scope<unsigned short *,ScopedLocalPolicy<unsigned short *>>(
        HLOCAL *a1)
{
  return LocalFree(*a1);
}
