/*
 * XREFs of sub_180551560 @ 0x180551560
 * Callers:
 *     <none>
 * Callees:
 *     sub_18053EA60 @ 0x18053EA60 (sub_18053EA60.c)
 *     sub_18054099C @ 0x18054099C (sub_18054099C.c)
 *     sub_18054B344 @ 0x18054B344 (sub_18054B344.c)
 */

int __fastcall sub_180551560(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rbx
  _QWORD *v7; // rdx

  if ( a3 )
  {
    v3 = *(_QWORD *)(a1 + 40);
    if ( v3 )
    {
      v4 = *(_QWORD *)(v3 + 272);
      if ( v4 )
        LODWORD(v3) = PostMessageW(*(HWND *)(v4 + 32), 0x11Fu, 0xFFFF0000uLL, 0LL);
    }
  }
  else
  {
    v5 = a1 - 376;
    v3 = sub_18054099C(a1 - 376, a2, 0LL);
    v6 = v3;
    if ( v3 )
    {
      v7 = *(_QWORD **)(v3 + 24);
      if ( v7 )
        v7 = (_QWORD *)*v7;
      if ( v7 )
        sub_18054B344(v5, v7, 0xAu, 0LL, 0LL);
      LODWORD(v3) = sub_18053EA60(v6);
    }
  }
  return v3;
}
