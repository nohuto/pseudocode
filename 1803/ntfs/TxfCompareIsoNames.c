/*
 * XREFs of TxfCompareIsoNames @ 0x1C012F460
 * Callers:
 *     TxfFilterDirectoryQuery @ 0x1C0204468 (TxfFilterDirectoryQuery.c)
 * Callees:
 *     NtfsCollateNames @ 0x1C00AD4DC (NtfsCollateNames.c)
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
  unsigned int v12; // ebx
  int v13; // eax
  unsigned __int16 v15; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 v16; // [rsp+32h] [rbp-1Eh]
  char *v17; // [rsp+38h] [rbp-18h]
  unsigned __int16 v18; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int16 v19; // [rsp+42h] [rbp-Eh]
  char *v20; // [rsp+48h] [rbp-8h]

  v3 = *(_WORD *)a2;
  v4 = *((_QWORD *)a1->TableContext + 8);
  v19 = 2 * *((unsigned __int8 *)a2 + 2);
  v5 = *(_QWORD *)(v4 + 40);
  v18 = v19;
  v6 = v3 & 3;
  if ( (v3 & 3) == 0 )
  {
    v7 = (char *)a2[1];
LABEL_3:
    v20 = v7;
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
  v20 = 0LL;
LABEL_4:
  v16 = 2 * *((unsigned __int8 *)a3 + 2);
  v15 = v16;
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
  v11 = *(_QWORD *)(v10 + 768);
  v12 = *(_DWORD *)(v10 + 764);
  v13 = NtfsCollateNames(v11, v12, &v18, &v15, 0xFFFFFFFF, 1);
  if ( (v3 & 4) == 0 && !v13 )
    v13 = NtfsCollateNames(v11, v12, &v18, &v15, 0xFFFFFFFF, 0);
  return *((unsigned int *)&ConvertFsRtlCompareToGeneric + v13 + 1);
}
