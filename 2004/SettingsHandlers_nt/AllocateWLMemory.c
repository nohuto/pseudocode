/*
 * XREFs of AllocateWLMemory @ 0x180235BFC
 * Callers:
 *     ConvertNonHexKeyToBuffer @ 0x1802357B8 (ConvertNonHexKeyToBuffer.c)
 * Callees:
 *     AllocWLMem @ 0x180235B40 (AllocWLMem.c)
 */

__int64 __fastcall AllocateWLMemory(SIZE_T a1, _QWORD *a2)
{
  DWORD LastError; // ebx
  LPVOID v4; // rdi

  LastError = 0;
  v4 = AllocWLMem(a1);
  if ( !v4 )
    LastError = GetLastError();
  *a2 = v4;
  return LastError;
}
