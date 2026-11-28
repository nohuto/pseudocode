/*
 * XREFs of sub_18053E704 @ 0x18053E704
 * Callers:
 *     sub_18054213C @ 0x18054213C (sub_18054213C.c)
 * Callees:
 *     ILCloneFirst @ 0x1800A35D0 (ILCloneFirst.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_18048ACE4 @ 0x18048ACE4 (sub_18048ACE4.c)
 */

_QWORD *__fastcall sub_18053E704(__int64 a1)
{
  _QWORD *v1; // rdi
  int v3; // esi
  __int64 v4; // r14
  __int64 v5; // r15
  LPITEMIDLIST v6; // rax
  LPITEMIDLIST v7; // rbp

  v1 = 0LL;
  if ( a1 )
  {
    v1 = sub_1800A86B0(*(_DWORD *)a1);
    if ( v1 )
    {
      v3 = 0;
      if ( *(int *)a1 > 0 )
      {
        v4 = 0LL;
        do
        {
          v5 = *(_QWORD *)(v4 + *(_QWORD *)(a1 + 8));
          v6 = ILCloneFirst(*(LPCITEMIDLIST *)v5);
          v7 = v6;
          if ( v6 && !(unsigned int)sub_18048ACE4((__int64)v1, (__int64)v6, *(_DWORD *)(v5 + 8)) )
            CoTaskMemFree(v7);
          ++v3;
          v4 += 8LL;
        }
        while ( v3 < *(_DWORD *)a1 );
      }
    }
  }
  return v1;
}
