/*
 * XREFs of AllocateWLMemory @ 0x18023831C
 * Callers:
 *     ConvertNonHexKeyToBuffer @ 0x180237ED8 (ConvertNonHexKeyToBuffer.c)
 * Callees:
 *     AllocWLMem @ 0x180238260 (AllocWLMem.c)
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
