/*
 * XREFs of ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1802E38B8
 * Callers:
 *     _lambda_6364f1b7bbd6592accf850e91bd78554_::_lambda_6364f1b7bbd6592accf850e91bd78554__0 @ 0x1802E3450 (_lambda_6364f1b7bbd6592accf850e91bd78554_--_lambda_6364f1b7bbd6592accf850e91bd78554__0.c)
 *     _lambda_969885cc8fbad317a5fed6a08b438b24_::_lambda_969885cc8fbad317a5fed6a08b438b24__0 @ 0x1802E3590 (_lambda_969885cc8fbad317a5fed6a08b438b24_--_lambda_969885cc8fbad317a5fed6a08b438b24__0.c)
 *     _lambda_9aca80a51309a0ab35a0b8dac3143dc8_::_lambda_9aca80a51309a0ab35a0b8dac3143dc8_ @ 0x1802E3624 (_lambda_9aca80a51309a0ab35a0b8dac3143dc8_--_lambda_9aca80a51309a0ab35a0b8dac3143dc8_.c)
 *     _lambda_f052fc953b0d0a87dba0329574aa2659_::_lambda_f052fc953b0d0a87dba0329574aa2659__0 @ 0x1802E3750 (_lambda_f052fc953b0d0a87dba0329574aa2659_--_lambda_f052fc953b0d0a87dba0329574aa2659__0.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18000F274 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ??4?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1802E3D2C (--4-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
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
