/*
 * XREFs of _lambda_66221be345f9115521c6ed2c9c0d4522_::_lambda_66221be345f9115521c6ed2c9c0d4522_ @ 0x1800BE724
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_66221be345f9115521c6ed2c9c0d4522___ @ 0x1800BE410 (Windows--Internal--ComTaskPool--QueueTask__lambda_66221be345f9115521c6ed2c9c0d4522___.c)
 * Callees:
 *     ??0Screenshot@ClickNoteLogTelemetry@@QEAA@$$QEAV01@@Z @ 0x180365A30 (--0Screenshot@ClickNoteLogTelemetry@@QEAA@$$QEAV01@@Z.c)
 */

void __fastcall lambda_66221be345f9115521c6ed2c9c0d4522_::_lambda_66221be345f9115521c6ed2c9c0d4522_(
        ClickNote::TakeScreenshotHelper::__l63::<lambda_66221be345f9115521c6ed2c9c0d4522> *__that,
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
  ClickNoteLogTelemetry::Screenshot::Screenshot(&__that->activity, (ClickNoteLogTelemetry::Screenshot *)(a2 + 72));
  __that->hwnd = *(HWND__ **)(a2 + 384);
}
