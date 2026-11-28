/*
 * XREFs of sub_1801E0878 @ 0x1801E0878
 * Callers:
 *     ShellExecuteExA @ 0x1801E1EB0 (ShellExecuteExA.c)
 *     WOWShellExecute @ 0x1801E1FC0 (WOWShellExecute.c)
 * Callees:
 *     sub_1800B1060 @ 0x1800B1060 (sub_1800B1060.c)
 *     sub_1801B8E14 @ 0x1801B8E14 (sub_1801B8E14.c)
 *     sub_1801E14B8 @ 0x1801E14B8 (sub_1801E14B8.c)
 */

__int64 __fastcall sub_1801E0878(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rax
  unsigned int v6; // ebp
  int v7; // ebx
  int v8; // r15d
  LPWSTR *v9; // rbx
  int cchWideChar; // r14d
  __int64 v11; // rcx

  *(_DWORD *)a1 = 112;
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(a2 + 4);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(a2 + 48);
  v4 = *(unsigned int *)(a2 + 4);
  if ( (*(_BYTE *)(a2 + 4) & 3) == 3 )
  {
    *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
    v4 = *(unsigned int *)(a2 + 4);
  }
  if ( (v4 & 4) != 0 )
  {
    *(_QWORD *)(a1 + 64) = *(_QWORD *)(a2 + 64);
    v4 = *(unsigned int *)(a2 + 4);
  }
  if ( (v4 & 0x20) != 0 )
  {
    *(_DWORD *)(a1 + 88) = *(_DWORD *)(a2 + 88);
    v4 = *(unsigned int *)(a2 + 4);
  }
  if ( (v4 & 0x200000) != 0 )
  {
    *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 96);
    v4 = *(unsigned int *)(a2 + 4);
  }
  sub_1801E14B8(v4);
  v5 = sub_1801B8E14(5u);
  v6 = 0;
  *(_QWORD *)(a1 + 112) = v5;
  if ( v5 )
  {
    v6 = 1;
    *(_QWORD *)(a1 + 16) = *v5;
    *(_QWORD *)(a1 + 24) = v5[1];
    *(_QWORD *)(a1 + 32) = v5[2];
    *(_QWORD *)(a1 + 40) = v5[3];
    *(_QWORD *)(a1 + 72) = v5[4];
    *(_QWORD *)(a1 + 56) = v5[5];
    if ( (*(_DWORD *)(a2 + 4) & 0x400000) != 0 )
    {
      v7 = lstrlenA(*(LPCSTR *)(a2 + 24)) + 1;
      v8 = v7 + lstrlenA((LPCSTR)(*(_QWORD *)(a2 + 24) + v7));
      v9 = (LPWSTR *)(a1 + 120);
      cchWideChar = MultiByteToWideChar(0, 0, *(LPCCH *)(a2 + 24), v8 + 1, 0LL, 0) + 1;
      if ( (int)sub_1800B1060(v11, 64, cchWideChar, (_QWORD *)(a1 + 120)) < 0 )
      {
        return 0;
      }
      else
      {
        MultiByteToWideChar(0, 0, *(LPCCH *)(a2 + 24), v8 + 1, *v9, cchWideChar);
        *(_QWORD *)(a1 + 24) = *v9;
      }
    }
  }
  return v6;
}
