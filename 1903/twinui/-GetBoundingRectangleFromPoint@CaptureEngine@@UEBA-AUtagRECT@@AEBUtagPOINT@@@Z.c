/*
 * XREFs of ?GetBoundingRectangleFromPoint@CaptureEngine@@UEBA?AUtagRECT@@AEBUtagPOINT@@@Z @ 0x18023B720
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

tagRECT *__fastcall CaptureEngine::GetBoundingRectangleFromPoint(
        CaptureEngine *this,
        tagRECT *result,
        const tagPOINT *coordinates)
{
  const IUISearchContext *Myptr; // rcx
  const char *v5; // r9
  tagRECT *v6; // rax
  void *retaddr; // [rsp+48h] [rbp+0h]

  Myptr = this->m_searchContext._Myptr;
  try
  {
    ((void (__fastcall *)(const IUISearchContext *))Myptr->GetBoundingRectangleFromPoint)(Myptr);
    v6 = result;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      0x21u,
      "shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      v5);
    *(_QWORD *)&result->left = 0LL;
    *(_QWORD *)&result->right = 0LL;
    return result;
  }
  return v6;
}
