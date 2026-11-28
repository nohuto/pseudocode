/*
 * XREFs of ??1StringSd@@QEAA@XZ @ 0x18001F084
 * Callers:
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180006D20 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x18000AAB0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     _CPenSession::Initialize_::_1_::dtor$1 @ 0x18000D630 (_CPenSession--Initialize_--_1_--dtor$1.c)
 *     _CPenSession::Initialize_::_1_::dtor$5 @ 0x18000D690 (_CPenSession--Initialize_--_1_--dtor$5.c)
 *     _CPenSession::Initialize_::_1_::dtor$9 @ 0x18000D6B0 (_CPenSession--Initialize_--_1_--dtor$9.c)
 *     _CPenSession::Initialize_::_1_::dtor$12 @ 0x18000D6D0 (_CPenSession--Initialize_--_1_--dtor$12.c)
 *     _CPenSession::Initialize_::_1_::dtor$16 @ 0x18000D6F0 (_CPenSession--Initialize_--_1_--dtor$16.c)
 *     _CPenSession::Initialize_::_1_::dtor$20 @ 0x18000D710 (_CPenSession--Initialize_--_1_--dtor$20.c)
 *     _CPenSession::Initialize_::_1_::dtor$24 @ 0x18000D730 (_CPenSession--Initialize_--_1_--dtor$24.c)
 *     _CPenSession::Initialize_::_1_::dtor$109 @ 0x18000D750 (_CPenSession--Initialize_--_1_--dtor$109.c)
 *     _CPenSession::Initialize_::_1_::dtor$105 @ 0x18000D770 (_CPenSession--Initialize_--_1_--dtor$105.c)
 *     _CPenSession::Initialize_::_1_::dtor$108 @ 0x18000D790 (_CPenSession--Initialize_--_1_--dtor$108.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$0 @ 0x18001883A (_CServiceModule--ServiceMainBegin_--_1_--dtor$0.c)
 *     _StringAce::Allow_::_1_::dtor$0 @ 0x18001F170 (_StringAce--Allow_--_1_--dtor$0.c)
 *     _StringAce::_ace_::_1_::dtor$0 @ 0x18001F3BB (_StringAce--_ace_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall StringSd::~StringSd(void **this)
{
  operator delete(*this);
}
