/*
 * XREFs of ?GetBoundingRectangleFromPoint@CaptureEngine@@UEBA?AUtagRECT@@AEBUtagPOINT@@@Z @ 0x18023A3B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

struct tagRECT *__fastcall CaptureEngine::GetBoundingRectangleFromPoint(
        CaptureEngine *this,
        struct tagRECT *__return_ptr retstr,
        const struct tagPOINT *a3)
{
  __int64 v4; // rcx
  const char *v5; // r9
  struct tagRECT *result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = *((_QWORD *)this + 1);
  try
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    result = retstr;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x21,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      v5);
    *(_QWORD *)&retstr->left = 0LL;
    *(_QWORD *)&retstr->right = 0LL;
    return retstr;
  }
  return result;
}
