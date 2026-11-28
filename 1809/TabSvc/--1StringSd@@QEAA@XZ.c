/*
 * XREFs of ??1StringSd@@QEAA@XZ @ 0x180020464
 * Callers:
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x180006B00 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180007AF0 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     _CPenSession::Initialize_::_1_::dtor$109 @ 0x18000E2E0 (_CPenSession--Initialize_--_1_--dtor$109.c)
 *     _CPenSession::Initialize_::_1_::dtor$20 @ 0x18000E360 (_CPenSession--Initialize_--_1_--dtor$20.c)
 *     _CPenSession::Initialize_::_1_::dtor$105 @ 0x18000E380 (_CPenSession--Initialize_--_1_--dtor$105.c)
 *     _CServiceModule::_DelayStartTabtip_::_1_::dtor$7 @ 0x18000E3A0 (_CServiceModule--_DelayStartTabtip_--_1_--dtor$7.c)
 *     _CPenSession::Initialize_::_1_::dtor$1 @ 0x18000E3E0 (_CPenSession--Initialize_--_1_--dtor$1.c)
 *     _CPenSession::Initialize_::_1_::dtor$5 @ 0x18000E440 (_CPenSession--Initialize_--_1_--dtor$5.c)
 *     _CPenSession::Initialize_::_1_::dtor$9 @ 0x18000E460 (_CPenSession--Initialize_--_1_--dtor$9.c)
 *     _CPenSession::Initialize_::_1_::dtor$12 @ 0x18000E480 (_CPenSession--Initialize_--_1_--dtor$12.c)
 *     _CPenSession::Initialize_::_1_::dtor$16 @ 0x18000E4A0 (_CPenSession--Initialize_--_1_--dtor$16.c)
 *     _CPenSession::Initialize_::_1_::dtor$24 @ 0x18000E4C0 (_CPenSession--Initialize_--_1_--dtor$24.c)
 *     _CPenSession::Initialize_::_1_::dtor$108 @ 0x18000E4E0 (_CPenSession--Initialize_--_1_--dtor$108.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$0 @ 0x1800197E6 (_CServiceModule--ServiceMainBegin_--_1_--dtor$0.c)
 *     _StringAce::Allow_::_1_::dtor$0 @ 0x180020550 (_StringAce--Allow_--_1_--dtor$0.c)
 *     _StringAce::_ace_::_1_::dtor$0 @ 0x18002079B (_StringAce--_ace_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall StringSd::~StringSd(void **this)
{
  operator delete(*this);
}
