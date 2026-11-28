/*
 * XREFs of sub_180275D0C @ 0x180275D0C
 * Callers:
 *     sub_1802763AC @ 0x1802763AC (sub_1802763AC.c)
 * Callees:
 *     sub_1802764F4 @ 0x1802764F4 (sub_1802764F4.c)
 */

__int64 __fastcall sub_180275D0C(void *a1, __int64 a2)
{
  int v3; // edi
  unsigned int *v4; // r9
  __int64 v5; // r10
  __int64 v6; // rax
  unsigned __int64 v7; // r8
  unsigned int *hMem; // [rsp+40h] [rbp+18h]

  v3 = sub_1802764F4(a1);
  if ( v3 >= 0 )
  {
    v4 = hMem;
    while ( v4 )
    {
      if ( **(int **)(a2 + 16) >= 0 )
      {
        v5 = *((_QWORD *)v4 + 2);
        if ( v5 >= **(unsigned int **)(a2 + 8) )
        {
          v6 = -1LL;
          v7 = **(_QWORD **)a2;
          if ( v5 + v7 >= v7 )
            v6 = v5 + v7;
          **(_QWORD **)a2 = v6;
          **(_DWORD **)(a2 + 16) = v5 + v7 < v7 ? 0x80070216 : 0;
        }
      }
      if ( *v4 )
        v4 = (unsigned int *)((char *)v4 + *v4);
      else
        v4 = 0LL;
    }
    LocalFree(hMem);
  }
  return (unsigned int)v3;
}
