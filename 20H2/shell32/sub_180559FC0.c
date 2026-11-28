/*
 * XREFs of sub_180559FC0 @ 0x180559FC0
 * Callers:
 *     sub_1803221D8 @ 0x1803221D8 (sub_1803221D8.c)
 *     sub_1803C1E5C @ 0x1803C1E5C (sub_1803C1E5C.c)
 *     sub_180559F30 @ 0x180559F30 (sub_180559F30.c)
 *     sub_18055A110 @ 0x18055A110 (sub_18055A110.c)
 *     sub_180569304 @ 0x180569304 (sub_180569304.c)
 *     sub_18056A374 @ 0x18056A374 (sub_18056A374.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_180559FC0(int a1, void *a2)
{
  HANDLE ProcessHeap; // rbx
  int v4; // edi
  _QWORD *result; // rax

  ProcessHeap = a2;
  if ( !a2 )
    ProcessHeap = GetProcessHeap();
  v4 = 8;
  result = HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  if ( result )
  {
    result[2] = ProcessHeap;
    if ( a1 >= 8 )
      v4 = a1;
    *((_DWORD *)result + 7) = v4;
  }
  return result;
}
