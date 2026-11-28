/*
 * XREFs of sub_1802B4A34 @ 0x1802B4A34
 * Callers:
 *     sub_1802B4400 @ 0x1802B4400 (sub_1802B4400.c)
 * Callees:
 *     sub_1802B2268 @ 0x1802B2268 (sub_1802B2268.c)
 *     sub_18045A8AC @ 0x18045A8AC (sub_18045A8AC.c)
 */

void __fastcall sub_1802B4A34(__int64 a1, __int64 a2)
{
  int v4; // edx
  int v5; // edx
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  int v9; // edx

  v4 = *(_DWORD *)(a2 + 4) - 14403;
  if ( !v4 )
  {
    v9 = 14327846;
    goto LABEL_12;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v9 = 11316396;
LABEL_12:
    sub_1802B2268(*(_QWORD *)(a2 + 32), v9, (_DWORD *)(a2 + 40));
    return;
  }
  if ( v5 == 7 )
  {
    v6 = *(_QWORD *)(a1 + 120);
    if ( v6 )
    {
      if ( *(_DWORD *)(v6 + 8) )
      {
        v7 = *(_QWORD *)(v6 + 16);
        if ( v7 )
          v8 = 1000 * (v7 - *(_QWORD *)(v6 + 24)) / v7;
        else
          LODWORD(v8) = 1000;
        sub_18045A8AC(*(_QWORD *)(a2 + 32), a2 + 40, (unsigned int)v8, *(unsigned int *)(a1 + 136));
      }
    }
  }
}
