/*
 * XREFs of ??1?$Scope@PEAGV?$ScopedLocalPolicy@PEAG@@@@QEAA@XZ @ 0x180013984
 * Callers:
 *     _CPenSession::Initialize_::_1_::dtor$0 @ 0x18000D610 (_CPenSession--Initialize_--_1_--dtor$0.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$2 @ 0x18000D7D0 (_CServiceModule--_DelayStartTabtip_--_1_--dtor$2.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$3 @ 0x18001885E (_CServiceModule--ServiceMainBegin_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall Scope<unsigned short *,ScopedLocalPolicy<unsigned short *>>::~Scope<unsigned short *,ScopedLocalPolicy<unsigned short *>>(
        HLOCAL *a1)
{
  return LocalFree(*a1);
}
