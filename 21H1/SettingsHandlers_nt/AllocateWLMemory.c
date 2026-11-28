/*
 * XREFs of AllocateWLMemory @ 0x18023437C
 * Callers:
 *     ConvertNonHexKeyToBuffer @ 0x180233F38 (ConvertNonHexKeyToBuffer.c)
 * Callees:
 *     AllocWLMem @ 0x1802342C0 (AllocWLMem.c)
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
