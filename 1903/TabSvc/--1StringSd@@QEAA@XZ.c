/*
 * XREFs of ??1StringSd@@QEAA@XZ @ 0x18001F374
 * Callers:
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180006CE0 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x18000AA70 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     _CPenSession::Initialize_::_1_::dtor$1 @ 0x18000D7A0 (_CPenSession--Initialize_--_1_--dtor$1.c)
 *     _CPenSession::Initialize_::_1_::dtor$5 @ 0x18000D800 (_CPenSession--Initialize_--_1_--dtor$5.c)
 *     _CPenSession::Initialize_::_1_::dtor$9 @ 0x18000D820 (_CPenSession--Initialize_--_1_--dtor$9.c)
 *     _CPenSession::Initialize_::_1_::dtor$12 @ 0x18000D840 (_CPenSession--Initialize_--_1_--dtor$12.c)
 *     _CPenSession::Initialize_::_1_::dtor$16 @ 0x18000D860 (_CPenSession--Initialize_--_1_--dtor$16.c)
 *     _CPenSession::Initialize_::_1_::dtor$20 @ 0x18000D880 (_CPenSession--Initialize_--_1_--dtor$20.c)
 *     _CPenSession::Initialize_::_1_::dtor$24 @ 0x18000D8A0 (_CPenSession--Initialize_--_1_--dtor$24.c)
 *     _CPenSession::Initialize_::_1_::dtor$109 @ 0x18000D8C0 (_CPenSession--Initialize_--_1_--dtor$109.c)
 *     _CPenSession::Initialize_::_1_::dtor$105 @ 0x18000D8E0 (_CPenSession--Initialize_--_1_--dtor$105.c)
 *     _CPenSession::Initialize_::_1_::dtor$108 @ 0x18000D900 (_CPenSession--Initialize_--_1_--dtor$108.c)
 *     _CServiceModule::ServiceMainBegin_::_1_::dtor$0 @ 0x180018A6A (_CServiceModule--ServiceMainBegin_--_1_--dtor$0.c)
 *     _StringAce::Allow_::_1_::dtor$0 @ 0x18001F460 (_StringAce--Allow_--_1_--dtor$0.c)
 *     _StringAce::_ace_::_1_::dtor$0 @ 0x18001F6AB (_StringAce--_ace_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall StringSd::~StringSd(void **this)
{
  operator delete(*this);
}
