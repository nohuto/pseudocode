/*
 * XREFs of ?DuplicateCompletionEvent@CCallWithTimeoutParams@@QEAAJPEAX@Z @ 0x1800FACA4
 * Callers:
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x1800FABD8 (-CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 */

__int64 __fastcall CCallWithTimeoutParams::DuplicateCompletionEvent(CCallWithTimeoutParams *this, void *a2)
{
  HANDLE CurrentProcess; // rdi
  HANDLE v5; // rax
  HANDLE *v6; // r9
  unsigned int v7; // ebx

  CurrentProcess = GetCurrentProcess();
  v5 = GetCurrentProcess();
  v6 = (HANDLE *)((char *)this + 16);
  v7 = 0;
  if ( !DuplicateHandle(v5, a2, CurrentProcess, v6, 0, 0, 2u) )
    return (unsigned int)ResultFromKnownLastError();
  return v7;
}
