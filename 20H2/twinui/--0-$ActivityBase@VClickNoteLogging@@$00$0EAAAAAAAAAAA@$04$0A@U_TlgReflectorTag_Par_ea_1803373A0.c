/*
 * XREFs of ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1803373A0
 * Callers:
 *     _lambda_48d84078ba7080902b46b027dbb8b99e_::_lambda_48d84078ba7080902b46b027dbb8b99e__0 @ 0x180336EF8 (_lambda_48d84078ba7080902b46b027dbb8b99e_--_lambda_48d84078ba7080902b46b027dbb8b99e__0.c)
 *     _lambda_5e613db8c33160f571b4a5914d28fa8e_::_lambda_5e613db8c33160f571b4a5914d28fa8e__0 @ 0x18033703C (_lambda_5e613db8c33160f571b4a5914d28fa8e_--_lambda_5e613db8c33160f571b4a5914d28fa8e__0.c)
 *     _lambda_6af36b118a3d124f2804aeb4db21b50e_::_lambda_6af36b118a3d124f2804aeb4db21b50e_ @ 0x1803370D8 (_lambda_6af36b118a3d124f2804aeb4db21b50e_--_lambda_6af36b118a3d124f2804aeb4db21b50e_.c)
 *     _lambda_da88b9e8959372901cd77fc6ddbf0f66_::_lambda_da88b9e8959372901cd77fc6ddbf0f66__0 @ 0x18033721C (_lambda_da88b9e8959372901cd77fc6ddbf0f66_--_lambda_da88b9e8959372901cd77fc6ddbf0f66__0.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18005167C (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     memset_0 @ 0x1800B8E11 (memset_0.c)
 *     ??4?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1803376A4 (--4-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2)
{
  *(_QWORD *)a1 = &wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    0LL,
    1);
  *((_QWORD *)a1 + 6) = (char *)a1 + 56;
  *((_DWORD *)a1 + 14) = 0;
  *((_DWORD *)a1 + 24) = 0;
  *((_QWORD *)a1 + 13) = 0LL;
  *((_QWORD *)a1 + 14) = 0LL;
  *((_DWORD *)a1 + 33) = 0;
  *((_BYTE *)a1 + 60) = 0;
  *((_BYTE *)a1 + 120) = 0;
  *((_DWORD *)a1 + 32) = 1;
  *((_QWORD *)a1 + 35) = 0LL;
  *((_QWORD *)a1 + 36) = 0LL;
  memset_0((char *)a1 + 136, 0, 0x90uLL);
  *((_QWORD *)a1 + 37) = 0LL;
  *((_QWORD *)a1 + 38) = 0LL;
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(a1, a2);
  return a1;
}
