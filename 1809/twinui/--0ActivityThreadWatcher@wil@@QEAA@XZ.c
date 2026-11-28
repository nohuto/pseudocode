/*
 * XREFs of ??0ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180135368
 * Callers:
 *     _lambda_d0d4885b4db0f1d87579338575be7984_::operator() @ 0x180296F38 (_lambda_d0d4885b4db0f1d87579338575be7984_--operator().c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1803957E4 (-ContinueOnCurrentThread@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgRefl.c)
 *     _lambda_323f18872dc92eeba7466eb2d167d94e_::operator() @ 0x1803B8640 (_lambda_323f18872dc92eeba7466eb2d167d94e_--operator().c)
 *     ?UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z @ 0x1803D3420 (-UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     _lambda_25b8a983a980ac1e1576f02b1e8b5726_::operator() @ 0x1803E8A9C (_lambda_25b8a983a980ac1e1576f02b1e8b5726_--operator().c)
 * Callees:
 *     memset_0 @ 0x18009EA3F (memset_0.c)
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
