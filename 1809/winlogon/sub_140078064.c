/*
 * XREFs of sub_140078064 @ 0x140078064
 * Callers:
 *     sub_140077B18 @ 0x140077B18 (sub_140077B18.c)
 *     sub_140077BA8 @ 0x140077BA8 (sub_140077BA8.c)
 *     sub_140077C8C @ 0x140077C8C (sub_140077C8C.c)
 *     sub_140077E68 @ 0x140077E68 (sub_140077E68.c)
 *     sub_140078330 @ 0x140078330 (sub_140078330.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_140078064(_DWORD *a1)
{
  int v1; // eax
  void *v3; // rcx
  HANDLE ProcessHeap; // rax

  v1 = a1[56];
  if ( v1 == 1 )
  {
    v3 = *(void **)a1;
  }
  else
  {
    if ( v1 == 2 || v1 != 3 && v1 != 4 )
      goto LABEL_9;
    v3 = (void *)*((_QWORD *)a1 + 1);
  }
  if ( v3 )
    NtClose(v3);
LABEL_9:
  ProcessHeap = GetProcessHeap();
  return HeapFree(ProcessHeap, 0, a1);
}
