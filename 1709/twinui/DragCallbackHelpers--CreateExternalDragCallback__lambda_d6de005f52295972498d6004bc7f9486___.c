/*
 * XREFs of DragCallbackHelpers::CreateExternalDragCallback__lambda_d6de005f52295972498d6004bc7f9486___ @ 0x18030D484
 * Callers:
 *     ?StartExternalDrag@ElementDragData@@AEAAJXZ @ 0x18030EFC0 (-StartExternalDrag@ElementDragData@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     DragCallbackHelpers::ExternalDragCallback__lambda_d6de005f52295972498d6004bc7f9486___::ExternalDragCallback__lambda_d6de005f52295972498d6004bc7f9486___ @ 0x18030DAA8 (DragCallbackHelpers--ExternalDragCallback__lambda_d6de005f52295972498d6004bc7f9486___--ExternalD.c)
 */

__int64 __fastcall DragCallbackHelpers::CreateExternalDragCallback__lambda_d6de005f52295972498d6004bc7f9486___(
        const ElementDragData::StartExternalDrag::__l2::<lambda_d6de005f52295972498d6004bc7f9486> *dragData,
        IExternalDragCallback **callback,
        const ElementDragData::StartExternalDrag::__l2::<lambda_d6de005f52295972498d6004bc7f9486> *lambda)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, IExternalDragCallback **); // rbx
  IMultitaskingViewDragData *v6; // rax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, IExternalDragCallback **); // rax
  int v8; // eax
  unsigned int v9; // edi
  HRESULT v10; // r9d
  unsigned int v11; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *callback = 0LL;
  v5 = 0LL;
  v6 = (IMultitaskingViewDragData *)operator new(0x28uLL, &std::nothrow);
  if ( v6
    && (DragCallbackHelpers::ExternalDragCallback__lambda_d6de005f52295972498d6004bc7f9486___::ExternalDragCallback__lambda_d6de005f52295972498d6004bc7f9486___(
          v6,
          dragData),
        (v5 = v7) != 0LL) )
  {
    v8 = (**v7)(v7, &GUID_8253a5da_57e3_4257_bbe4_a0d563ae8ff1, callback);
    v9 = v8;
    if ( v8 >= 0 )
      goto LABEL_7;
    v10 = v8;
    v11 = 67;
  }
  else
  {
    v9 = -2147024882;
    v11 = 66;
    v10 = -2147024882;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v11, "shell\\twinui\\multitaskingview\\lib\\DragCallback.h", v10);
LABEL_7:
  if ( v5 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IExternalDragCallback **)))(*v5)[2])(v5);
  return v9;
}
