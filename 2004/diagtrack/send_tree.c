/*
 * XREFs of send_tree @ 0x180119708
 * Callers:
 *     send_all_trees @ 0x1800FDEB0 (send_all_trees.c)
 * Callees:
 *     <none>
 */

void __fastcall send_tree(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // r11d
  unsigned __int16 *v4; // rbp
  int v5; // edi
  int v6; // r10d
  __int64 v8; // r15
  int v9; // r8d
  int v10; // ecx
  __int64 v11; // rsi
  int v12; // r14d
  int v13; // ecx
  unsigned __int16 v14; // r8
  int v15; // ebx
  __int16 v16; // dx
  __int16 v17; // r8
  __int64 v18; // rcx
  int v19; // ecx
  unsigned __int16 v20; // r8
  int v21; // ebx
  __int16 v22; // dx
  __int64 v23; // rcx
  __int16 v24; // r8
  int v25; // ecx
  unsigned __int16 v26; // r10
  __int16 v27; // dx
  int v28; // ecx
  int v29; // eax
  int v30; // ecx
  unsigned __int16 v31; // r8
  int v32; // ebx
  __int16 v33; // dx
  __int16 v34; // r8
  int v35; // ecx
  unsigned __int16 v36; // r8
  int v37; // ebx
  __int16 v38; // dx
  __int16 v39; // r8
  int v40; // ecx
  __int16 v41; // r10
  unsigned __int16 v42; // r8
  int v43; // ebx
  __int16 v44; // dx
  __int16 v45; // r8
  int v46; // ecx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int16 v49; // ax
  __int64 v50; // rcx
  __int16 v51; // ax
  __int64 v52; // rdx
  __int16 v53; // ax
  __int64 v54; // rcx
  __int16 v55; // ax
  __int64 v56; // rcx
  __int16 v57; // ax
  __int64 v58; // rdx
  __int16 v59; // ax
  __int64 v60; // rcx
  __int16 v61; // ax
  __int64 v62; // rdx

  if ( a3 >= 0 )
  {
    v3 = *(unsigned __int16 *)(a2 + 2);
    v4 = (unsigned __int16 *)(a2 + 6);
    v5 = -1;
    v6 = 0;
    v8 = a3 + 1LL;
    v9 = v3 != 0 ? 7 : 138;
    v10 = (v3 != 0) + 3;
    do
    {
      ++v6;
      v11 = v3;
      v12 = v3;
      v3 = *v4;
      if ( v6 < v9 && (_DWORD)v11 == v3 )
        goto LABEL_5;
      if ( v6 < v10 )
      {
        do
        {
          v13 = *(_DWORD *)(a1 + 5908);
          v14 = *(_WORD *)(a1 + 4 * v11 + 2724);
          v15 = *(unsigned __int16 *)(a1 + 4 * v11 + 2726);
          v16 = *(_WORD *)(a1 + 5904) | (v14 << v13);
          if ( v13 > 16 - v15 )
          {
            v18 = *(_QWORD *)(a1 + 16);
            *(_WORD *)(a1 + 5904) = v16;
            *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v18) = *(_BYTE *)(a1 + 5904);
            *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
            LOBYTE(v18) = 16 - *(_BYTE *)(a1 + 5908);
            ++*(_DWORD *)(a1 + 40);
            v17 = v14 >> v18;
            v13 = *(_DWORD *)(a1 + 5908) - 16;
          }
          else
          {
            v17 = *(_WORD *)(a1 + 5904) | (v14 << v13);
          }
          *(_DWORD *)(a1 + 5908) = v15 + v13;
          *(_WORD *)(a1 + 5904) = v17;
          --v6;
        }
        while ( v6 );
        goto LABEL_11;
      }
      if ( (_DWORD)v11 )
      {
        if ( v12 != v5 )
        {
          v30 = *(_DWORD *)(a1 + 5908);
          v31 = *(_WORD *)(a1 + 4 * v11 + 2724);
          v32 = *(unsigned __int16 *)(a1 + 4 * v11 + 2726);
          v33 = *(_WORD *)(a1 + 5904) | (v31 << v30);
          if ( v30 > 16 - v32 )
          {
            v48 = *(_QWORD *)(a1 + 16);
            *(_WORD *)(a1 + 5904) = v33;
            *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v48) = *(_BYTE *)(a1 + 5904);
            *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
            LOBYTE(v48) = 16 - *(_BYTE *)(a1 + 5908);
            ++*(_DWORD *)(a1 + 40);
            v34 = v31 >> v48;
            v30 = *(_DWORD *)(a1 + 5908) - 16;
          }
          else
          {
            v34 = *(_WORD *)(a1 + 5904) | (v31 << v30);
          }
          *(_DWORD *)(a1 + 5908) = v32 + v30;
          LOWORD(v6) = v6 - 1;
          *(_WORD *)(a1 + 5904) = v34;
        }
        v35 = *(_DWORD *)(a1 + 5908);
        v36 = *(_WORD *)(a1 + 2788);
        v37 = *(unsigned __int16 *)(a1 + 2790);
        v38 = *(_WORD *)(a1 + 5904) | (v36 << v35);
        if ( v35 > 16 - v37 )
        {
          v47 = *(_QWORD *)(a1 + 16);
          *(_WORD *)(a1 + 5904) = v38;
          *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v47) = *(_BYTE *)(a1 + 5904);
          *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
          LOBYTE(v47) = 16 - *(_BYTE *)(a1 + 5908);
          ++*(_DWORD *)(a1 + 40);
          v39 = v36 >> v47;
          v40 = *(_DWORD *)(a1 + 5908) + v37 - 16;
        }
        else
        {
          v39 = *(_WORD *)(a1 + 5904) | (v36 << v35);
          v40 = v37 + v35;
        }
        *(_DWORD *)(a1 + 5908) = v40;
        v26 = v6 - 3;
        *(_WORD *)(a1 + 5904) = v39;
        v27 = v39;
        v28 = *(_DWORD *)(a1 + 5908);
        if ( v28 > 14 )
        {
          v49 = v26 << v28;
          v50 = *(_QWORD *)(a1 + 16);
          v51 = v39 | v49;
          v52 = *(unsigned int *)(a1 + 40);
          *(_WORD *)(a1 + 5904) = v51;
          *(_BYTE *)(v52 + v50) = v51;
          *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
          ++*(_DWORD *)(a1 + 40);
          v53 = *(_WORD *)(a1 + 5908);
          *(_DWORD *)(a1 + 5908) -= 14;
LABEL_39:
          v41 = v26 >> (16 - v53);
          goto LABEL_31;
        }
        v29 = v28 + 2;
      }
      else
      {
        v19 = *(_DWORD *)(a1 + 5908);
        if ( v6 > 10 )
        {
          v42 = *(_WORD *)(a1 + 2796);
          v43 = *(unsigned __int16 *)(a1 + 2798);
          v44 = *(_WORD *)(a1 + 5904) | (v42 << v19);
          if ( v19 > 16 - v43 )
          {
            v54 = *(_QWORD *)(a1 + 16);
            *(_WORD *)(a1 + 5904) = v44;
            *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v54) = *(_BYTE *)(a1 + 5904);
            *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
            LOBYTE(v54) = 16 - *(_BYTE *)(a1 + 5908);
            ++*(_DWORD *)(a1 + 40);
            v45 = v42 >> v54;
            v46 = *(_DWORD *)(a1 + 5908) + v43 - 16;
          }
          else
          {
            v45 = *(_WORD *)(a1 + 5904) | (v42 << v19);
            v46 = v43 + v19;
          }
          *(_DWORD *)(a1 + 5908) = v46;
          v26 = v6 - 11;
          *(_WORD *)(a1 + 5904) = v45;
          v27 = v45;
          v28 = *(_DWORD *)(a1 + 5908);
          if ( v28 > 9 )
          {
            v55 = v26 << v28;
            v56 = *(_QWORD *)(a1 + 16);
            v57 = v45 | v55;
            v58 = *(unsigned int *)(a1 + 40);
            *(_WORD *)(a1 + 5904) = v57;
            *(_BYTE *)(v58 + v56) = v57;
            *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
            LOBYTE(v56) = 16 - *(_BYTE *)(a1 + 5908);
            ++*(_DWORD *)(a1 + 40);
            v41 = v26 >> v56;
            *(_DWORD *)(a1 + 5908) -= 9;
            goto LABEL_31;
          }
          v29 = v28 + 7;
        }
        else
        {
          v20 = *(_WORD *)(a1 + 2792);
          v21 = *(unsigned __int16 *)(a1 + 2794);
          v22 = *(_WORD *)(a1 + 5904) | (v20 << v19);
          if ( v19 <= 16 - v21 )
          {
            v24 = *(_WORD *)(a1 + 5904) | (v20 << v19);
            v25 = v21 + v19;
          }
          else
          {
            v23 = *(_QWORD *)(a1 + 16);
            *(_WORD *)(a1 + 5904) = v22;
            *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v23) = *(_BYTE *)(a1 + 5904);
            *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
            LOBYTE(v23) = 16 - *(_BYTE *)(a1 + 5908);
            ++*(_DWORD *)(a1 + 40);
            v24 = v20 >> v23;
            v25 = *(_DWORD *)(a1 + 5908) + v21 - 16;
          }
          *(_DWORD *)(a1 + 5908) = v25;
          v26 = v6 - 3;
          *(_WORD *)(a1 + 5904) = v24;
          v27 = v24;
          v28 = *(_DWORD *)(a1 + 5908);
          if ( v28 > 13 )
          {
            v59 = v26 << v28;
            v60 = *(_QWORD *)(a1 + 16);
            v61 = v24 | v59;
            v62 = *(unsigned int *)(a1 + 40);
            *(_WORD *)(a1 + 5904) = v61;
            *(_BYTE *)(v62 + v60) = v61;
            *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
            ++*(_DWORD *)(a1 + 40);
            v53 = *(_WORD *)(a1 + 5908);
            *(_DWORD *)(a1 + 5908) -= 13;
            goto LABEL_39;
          }
          v29 = v28 + 3;
        }
      }
      v41 = v27 | (v26 << v28);
      *(_DWORD *)(a1 + 5908) = v29;
LABEL_31:
      *(_WORD *)(a1 + 5904) = v41;
LABEL_11:
      v6 = 0;
      v5 = v12;
      if ( v3 )
      {
        if ( (_DWORD)v11 == v3 )
        {
          v10 = 3;
          v9 = 6;
        }
        else
        {
          v10 = 4;
          v9 = 7;
        }
      }
      else
      {
        v10 = 3;
        v9 = 138;
      }
LABEL_5:
      v4 += 2;
      --v8;
    }
    while ( v8 );
  }
}
