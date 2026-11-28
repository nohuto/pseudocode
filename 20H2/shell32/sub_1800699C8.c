/*
 * XREFs of sub_1800699C8 @ 0x1800699C8
 * Callers:
 *     sub_180069960 @ 0x180069960 (sub_180069960.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180069A80 @ 0x180069A80 (sub_180069A80.c)
 */

__int64 __fastcall sub_1800699C8(unsigned int *a1)
{
  unsigned int v2; // edi
  HANDLE ProcessHeap; // r9
  int v4; // eax
  unsigned __int64 v5; // rcx
  SIZE_T v6; // rax
  unsigned __int64 v7; // kr00_8
  LPVOID v8; // rax
  HANDLE v9; // rax

  v2 = 1;
  if ( *a1 )
  {
    ProcessHeap = GetProcessHeap();
    v4 = (int)*a1 / 2;
    v5 = (int)a1[4];
    *((_QWORD *)a1 + 5) = 0LL;
    v7 = v4;
    v6 = v5 * v4;
    if ( is_mul_ok(v5, v7) && (v8 = HeapAlloc(ProcessHeap, 8u, v6)) != 0LL )
    {
      *((_QWORD *)a1 + 5) = v8;
      sub_180069A80(a1, 0LL, *a1);
      v9 = GetProcessHeap();
      if ( !HeapFree(v9, 0, *((LPVOID *)a1 + 5)) )
        sub_180036360();
    }
    else
    {
      *((_QWORD *)a1 + 5) = 0LL;
      return 0;
    }
  }
  return v2;
}
