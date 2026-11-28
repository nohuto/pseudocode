/*
 * XREFs of ?SetWindow@CRTFPreviewHandler@@UEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1800CF4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRTFPreviewHandler::SetWindow(CRTFPreviewHandler *this, HWND a2, const struct tagRECT *a3)
{
  __int64 result; // rax

  *((_QWORD *)this + 7) = a2;
  result = 0LL;
  *(struct tagRECT *)((char *)this + 72) = *a3;
  return result;
}
