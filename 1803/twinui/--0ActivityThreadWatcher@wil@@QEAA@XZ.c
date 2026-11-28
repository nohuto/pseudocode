/*
 * XREFs of ??0ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800DD020
 * Callers:
 *     _lambda_d0d4885b4db0f1d87579338575be7984_::operator() @ 0x180226E98 (_lambda_d0d4885b4db0f1d87579338575be7984_--operator().c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x180341C34 (-ContinueOnCurrentThread@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgRefl.c)
 *     _lambda_323f18872dc92eeba7466eb2d167d94e_::operator() @ 0x1803536BC (_lambda_323f18872dc92eeba7466eb2d167d94e_--operator().c)
 *     _lambda_a7babc43414f5e59c0e3c34e043606a8_::operator() @ 0x1803A6358 (_lambda_a7babc43414f5e59c0e3c34e043606a8_--operator().c)
 * Callees:
 *     memset_0 @ 0x18005950E (memset_0.c)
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
