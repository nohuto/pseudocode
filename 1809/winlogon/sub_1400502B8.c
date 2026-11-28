/*
 * XREFs of sub_1400502B8 @ 0x1400502B8
 * Callers:
 *     sub_140051C68 @ 0x140051C68 (sub_140051C68.c)
 * Callees:
 *     sub_140009C84 @ 0x140009C84 (sub_140009C84.c)
 *     sub_1400506D4 @ 0x1400506D4 (sub_1400506D4.c)
 */

int __fastcall sub_1400502B8(_QWORD *a1)
{
  _UNKNOWN **v1; // rax
  _QWORD *v2; // rdi
  _QWORD *v4; // r14
  _QWORD *v5; // rbp
  void *v6; // rbx
  HANDLE ProcessHeap; // rax
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  v1 = &retaddr;
  v2 = a1 + 5;
  v4 = a1 + 15;
  while ( v2 != v4 )
  {
    v5 = (_QWORD *)*v2;
    while ( v5 )
    {
      v6 = v5;
      v5 = (_QWORD *)v5[6];
      sub_1400506D4(v6);
      ProcessHeap = GetProcessHeap();
      LODWORD(v1) = HeapFree(ProcessHeap, 0, v6);
    }
    *v2++ = 0LL;
  }
  v8 = (void *)a1[3];
  if ( v8 )
    LODWORD(v1) = sub_140009C84(v8);
  v9 = (void *)a1[2];
  if ( v9 )
    LODWORD(v1) = sub_140009C84(v9);
  v10 = (void *)a1[1];
  if ( v10 )
    LODWORD(v1) = sub_140009C84(v10);
  return (int)v1;
}
