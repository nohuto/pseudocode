/*
 * XREFs of ?DuplicateCompletionEvent@CCallWithTimeoutParams@@QEAAJPEAX@Z @ 0x1800DF9F0
 * Callers:
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x1800DF928 (-CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 */

__int64 __fastcall CCallWithTimeoutParams::DuplicateCompletionEvent(CCallWithTimeoutParams *this, void *a2)
{
  HANDLE *v3; // rdi
  HANDLE CurrentProcess; // rbx
  HANDLE v5; // rax
  unsigned int v6; // ebp

  v3 = (HANDLE *)((char *)this + 16);
  CurrentProcess = GetCurrentProcess();
  v5 = GetCurrentProcess();
  v6 = 0;
  if ( !DuplicateHandle(v5, a2, CurrentProcess, v3, 0, 0, 2u) )
    return (unsigned int)ResultFromKnownLastError();
  return v6;
}
