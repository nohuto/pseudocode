/*
 * XREFs of _lambda_6364f1b7bbd6592accf850e91bd78554_::_lambda_6364f1b7bbd6592accf850e91bd78554__0 @ 0x1802E3450
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x1802EC4B0 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1802E38B8 (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I_ea_1802E38B8.c)
 */

__int64 __fastcall lambda_6364f1b7bbd6592accf850e91bd78554_::_lambda_6364f1b7bbd6592accf850e91bd78554__0(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        __int64 a5,
        _QWORD *a6)
{
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 16) = a3[1];
  *(_QWORD *)(a1 + 24) = a3[2];
  v7 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *(_BYTE *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 8) = v7;
  *((_BYTE *)a3 + 24) = 1;
  *(_QWORD *)(a1 + 48) = a4[1];
  *(_QWORD *)(a1 + 56) = a4[2];
  v8 = *a4;
  *a4 = 0LL;
  a4[2] = 0LL;
  a4[1] = 0LL;
  *(_BYTE *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 40) = v8;
  *((_BYTE *)a4 + 24) = 1;
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)(a1 + 72));
  *(_QWORD *)(a1 + 72) = &ClickNoteLogTelemetry::Screenshot::`vftable';
  result = a1;
  *(_QWORD *)(a1 + 384) = *a6;
  return result;
}
