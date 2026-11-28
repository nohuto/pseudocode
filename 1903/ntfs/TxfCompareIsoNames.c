/*
 * XREFs of TxfCompareIsoNames @ 0x1C0139760
 * Callers:
 *     TxfFilterDirectoryQuery @ 0x1C02386F4 (TxfFilterDirectoryQuery.c)
 * Callees:
 *     NtfsCollateNames @ 0x1C0139E00 (NtfsCollateNames.c)
 */

__int64 __fastcall TxfCompareIsoNames(_RTL_AVL_TABLE *a1, _QWORD *a2, _QWORD *a3)
{
  __int16 v3; // si
  __int64 v4; // rcx
  __int64 v5; // r9
  __int16 v6; // ax
  char *v7; // rax
  __int16 v8; // ax
  char *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdi
  int v12; // ebx
  int v13; // eax
  __int64 v15; // [rsp+28h] [rbp-28h]
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  char *v17; // [rsp+38h] [rbp-18h]
  __int64 v18; // [rsp+40h] [rbp-10h] BYREF
  char *v19; // [rsp+48h] [rbp-8h]

  v3 = *(_WORD *)a2;
  v4 = *((_QWORD *)a1->TableContext + 8);
  v18 = 0LL;
  v19 = 0LL;
  v16 = 0LL;
  v5 = *(_QWORD *)(v4 + 40);
  v17 = 0LL;
  WORD1(v18) = 2 * *((unsigned __int8 *)a2 + 2);
  LOWORD(v18) = WORD1(v18);
  v6 = v3 & 3;
  if ( (v3 & 3) == 0 )
  {
    v7 = (char *)a2[1];
LABEL_3:
    v19 = v7;
    goto LABEL_4;
  }
  if ( v6 == 1 )
  {
    v7 = (char *)(a2 + 2);
    goto LABEL_3;
  }
  if ( v6 == 2 )
  {
    v7 = (char *)a2 + 102;
    goto LABEL_3;
  }
  v19 = 0LL;
LABEL_4:
  WORD1(v16) = 2 * *((unsigned __int8 *)a3 + 2);
  LOWORD(v16) = WORD1(v16);
  v8 = *(_WORD *)a3 & 3;
  if ( v8 )
  {
    if ( v8 == 1 )
    {
      v9 = (char *)(a3 + 2);
    }
    else
    {
      if ( v8 != 2 )
      {
        v17 = 0LL;
        goto LABEL_9;
      }
      v9 = (char *)a3 + 102;
    }
  }
  else
  {
    v9 = (char *)a3[1];
  }
  v17 = v9;
LABEL_9:
  v10 = *(_QWORD *)(v5 + 16);
  v11 = *(_QWORD *)(v10 + 776);
  v12 = *(_DWORD *)(v10 + 772);
  v13 = NtfsCollateNames(v11, v12, (unsigned int)&v18, (unsigned int)&v16, -1, 1, v16, v17, v18, v19);
  if ( (v3 & 4) == 0 && !v13 )
  {
    LOBYTE(v15) = 0;
    v13 = NtfsCollateNames(v11, v12, (unsigned int)&v18, (unsigned int)&v16, -1, v15);
  }
  return dword_1C0065384[v13];
}
