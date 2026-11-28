/*
 * XREFs of _lambda_e420f0dfe540dc08718799791527a033_::_lambda_e420f0dfe540dc08718799791527a033_ @ 0x180397088
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e420f0dfe540dc08718799791527a033___ @ 0x180396AF8 (Windows--Internal--ComTaskPool--QueueTask__lambda_e420f0dfe540dc08718799791527a033___.c)
 * Callees:
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x1803971D0 (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 */

void __fastcall lambda_e420f0dfe540dc08718799791527a033_::_lambda_e420f0dfe540dc08718799791527a033_(
        ClickNote::TakeScreenshotHelper::__l63::<lambda_e420f0dfe540dc08718799791527a033> *__that,
        __int64 a2)
{
  wchar_t *v4; // rax
  wchar_t *v5; // rax

  __that->__this = *(ClickNote *const *)a2;
  __that->protocol._cchStringData = *(_QWORD *)(a2 + 16);
  __that->protocol._cchStringDataCapacity = *(_QWORD *)(a2 + 24);
  v4 = *(wchar_t **)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  __that->protocol._fCopied = 0;
  __that->protocol._pszStringData = v4;
  *(_BYTE *)(a2 + 32) = 1;
  __that->packageFamilyName._cchStringData = *(_QWORD *)(a2 + 48);
  __that->packageFamilyName._cchStringDataCapacity = *(_QWORD *)(a2 + 56);
  v5 = *(wchar_t **)(a2 + 40);
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  __that->packageFamilyName._fCopied = 0;
  __that->packageFamilyName._pszStringData = v5;
  *(_BYTE *)(a2 + 64) = 1;
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &__that->activity,
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)(a2 + 72));
  __that->activity.__vftable = (ClickNoteLogTelemetry::Screenshot_vtbl *)ClickNoteLogTelemetry::Screenshot::`vftable';
  __that->hwnd = *(HWND__ **)(a2 + 384);
}
