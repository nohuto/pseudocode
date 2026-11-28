/*
 * XREFs of sub_1C00136B0 @ 0x1C00136B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00162B4 @ 0x1C00162B4 (sub_1C00162B4.c)
 */

void __fastcall sub_1C00136B0(__int64 a1, unsigned __int8 a2, __int64 *a3, __int64 a4)
{
  char v4; // al
  __int64 v5; // rbx
  __int64 v7; // rdx
  int v8; // r9d
  __int64 v9; // rdx

  if ( a2 <= 1u )
  {
    v4 = 0;
    v5 = a4;
    if ( a2 )
    {
      *(_DWORD *)(a4 + 44) = *((_DWORD *)a3 + 1);
      *(_BYTE *)(a4 + 41) = *((_BYTE *)a3 + 2);
      v7 = *a3;
      *(_QWORD *)(a4 + 24) = *a3;
      LOBYTE(a4) = *((_BYTE *)a3 + 2);
      imp_WppRecorderReplay(off_1C0024008, v7, *((unsigned int *)a3 + 1), a4);
      v4 = *(_BYTE *)(v5 + 41);
      v8 = *(_DWORD *)(v5 + 44);
      v9 = *(_QWORD *)(v5 + 24);
    }
    else
    {
      *(_BYTE *)(a4 + 41) = 0;
      LODWORD(v9) = 0;
      *(_DWORD *)(a4 + 44) = 0;
      *(_QWORD *)(a4 + 24) = 0LL;
      v8 = 0;
    }
    LOBYTE(a3) = a2;
    sub_1C00162B4(*(_QWORD *)(v5 + 8), v9, (_DWORD)a3, v8, v4);
  }
}
