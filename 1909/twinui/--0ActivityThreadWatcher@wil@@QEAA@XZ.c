/*
 * XREFs of ??0ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180154AF4
 * Callers:
 *     _lambda_d0d4885b4db0f1d87579338575be7984_::operator() @ 0x1802B23C4 (_lambda_d0d4885b4db0f1d87579338575be7984_--operator().c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1803B56C4 (-ContinueOnCurrentThread@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     _lambda_323f18872dc92eeba7466eb2d167d94e_::operator() @ 0x1803DDF54 (_lambda_323f18872dc92eeba7466eb2d167d94e_--operator().c)
 *     ?UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z @ 0x1803F9320 (-UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     _lambda_4fe748c0b7effdfab1ec80b9bb321a83_::operator() @ 0x180411B88 (_lambda_4fe748c0b7effdfab1ec80b9bb321a83_--operator().c)
 * Callees:
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 */

wil::ActivityThreadWatcher *__fastcall wil::ActivityThreadWatcher::ActivityThreadWatcher(
        wil::ActivityThreadWatcher *this)
{
  memset_0(this, 0, 0x20uLL);
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 8) = 0LL;
  return this;
}
