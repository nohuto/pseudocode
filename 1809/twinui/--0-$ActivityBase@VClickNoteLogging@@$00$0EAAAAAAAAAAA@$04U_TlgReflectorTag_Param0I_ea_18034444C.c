/*
 * XREFs of ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x18034444C
 * Callers:
 *     _lambda_130b608d9497c309bd1e9603b7c448f9_::_lambda_130b608d9497c309bd1e9603b7c448f9_ @ 0x180343F00 (_lambda_130b608d9497c309bd1e9603b7c448f9_--_lambda_130b608d9497c309bd1e9603b7c448f9_.c)
 *     _lambda_4168de464e83b9a5e88ad645a6002f3e_::_lambda_4168de464e83b9a5e88ad645a6002f3e__0 @ 0x180344040 (_lambda_4168de464e83b9a5e88ad645a6002f3e_--_lambda_4168de464e83b9a5e88ad645a6002f3e__0.c)
 *     _lambda_a210f6f32ec33f812c0b06e25050d4b8_::_lambda_a210f6f32ec33f812c0b06e25050d4b8__0 @ 0x18034418C (_lambda_a210f6f32ec33f812c0b06e25050d4b8_--_lambda_a210f6f32ec33f812c0b06e25050d4b8__0.c)
 *     _lambda_ee01ab5814ef674cc201d1c499187138_::_lambda_ee01ab5814ef674cc201d1c499187138__0 @ 0x1803442D0 (_lambda_ee01ab5814ef674cc201d1c499187138_--_lambda_ee01ab5814ef674cc201d1c499187138__0.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180049BC0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ??4?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1803447B8 (--4-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2)
{
  *(_QWORD *)a1 = &wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    0LL,
    1);
  *((_QWORD *)a1 + 6) = (char *)a1 + 56;
  *((_DWORD *)a1 + 14) = 0;
  *((_BYTE *)a1 + 60) = 0;
  *((_DWORD *)a1 + 24) = 0;
  *((_QWORD *)a1 + 13) = 0LL;
  *((_QWORD *)a1 + 14) = 0LL;
  *((_BYTE *)a1 + 120) = 0;
  *((_DWORD *)a1 + 33) = 0;
  *((_DWORD *)a1 + 32) = 1;
  *((_QWORD *)a1 + 35) = 0LL;
  *((_QWORD *)a1 + 36) = 0LL;
  memset_0((char *)a1 + 136, 0, 0x90uLL);
  *((_QWORD *)a1 + 37) = 0LL;
  *((_QWORD *)a1 + 38) = 0LL;
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::operator=(a1, a2);
  return a1;
}
