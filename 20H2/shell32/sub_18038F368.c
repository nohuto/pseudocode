/*
 * XREFs of sub_18038F368 @ 0x18038F368
 * Callers:
 *     sub_18038F508 @ 0x18038F508 (sub_18038F508.c)
 * Callees:
 *     sub_18022DACC @ 0x18022DACC (sub_18022DACC.c)
 *     sub_1802763AC @ 0x1802763AC (sub_1802763AC.c)
 *     sub_180276DAC @ 0x180276DAC (sub_180276DAC.c)
 *     sub_18038F108 @ 0x18038F108 (sub_18038F108.c)
 *     sub_18038F29C @ 0x18038F29C (sub_18038F29C.c)
 *     sub_18038F508 @ 0x18038F508 (sub_18038F508.c)
 */

__int64 __fastcall sub_18038F368(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // ebx
  LPWSTR *v5; // r14
  LPCWSTR *v6; // r14
  __int64 v7; // rbp
  char v8; // r15
  __int64 v9; // rbx
  unsigned __int64 v10; // rbp
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  if ( (*(_BYTE *)a2 & 0x10) == 0 )
  {
    ++*(_DWORD *)(a1 + 24);
    v6 = (LPCWSTR *)(a1 + 56);
    LODWORD(v12) = a2[8];
    v7 = 0LL;
    v8 = 1;
    HIDWORD(v12) = a2[7];
    v9 = v12;
    *(_QWORD *)(a1 + 40) += v12;
    if ( !sub_18038F29C(*(char **)(a1 + 56), (__int64)(a2 + 11), (void **)(a1 + 56)) )
      goto LABEL_19;
    if ( !sub_1802763AC(*v6, *(_DWORD *)(a1 + 32), &v12) )
    {
      if ( (*a2 & 0xA00) == 0 )
        goto LABEL_18;
      LODWORD(v12) = sub_18022DACC(*v6, (_DWORD *)&v12 + 1);
    }
    v7 = v12;
    v8 = 0;
LABEL_18:
    PathRemoveFileSpecW((LPWSTR)*v6);
    if ( !v8 )
    {
LABEL_20:
      *(_QWORD *)(a1 + 48) += v7;
      return (unsigned int)sub_18038F108(a1, 1, (__int64)a2, v7);
    }
LABEL_19:
    v10 = *(unsigned int *)(a1 + 32) + v9 - 1;
    v7 = v10 - v10 % *(unsigned int *)(a1 + 32);
    goto LABEL_20;
  }
  ++*(_DWORD *)(a1 + 20);
  if ( (*a2 & 0x400) == 0 || (*(_BYTE *)(a1 + 12) & 0x20) != 0 || RtlIsNonEmptyDirectoryReparsePointAllowed(a2[9]) )
  {
    v5 = (LPWSTR *)(a1 + 56);
    if ( sub_18038F29C(*(char **)(a1 + 56), (__int64)(a2 + 11), (void **)(a1 + 56)) )
    {
      ++*(_DWORD *)(a1 + 28);
      v4 = sub_18038F108(a1, 2, (__int64)a2, 0LL);
      if ( v4 )
      {
        if ( v4 == 1 )
          v4 = 0;
      }
      else if ( *(_DWORD *)(a1 + 20) <= *(_DWORD *)(a1 + 16) )
      {
        v4 = sub_18038F508(a1);
      }
      sub_18038F108(a1, 3, 0LL, 0LL);
      PathRemoveFileSpecW(*v5);
      *(_DWORD *)(a1 + 32) = sub_180276DAC(*v5);
    }
  }
  --*(_DWORD *)(a1 + 20);
  return v4;
}
