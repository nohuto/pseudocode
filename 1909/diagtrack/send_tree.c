/*
 * XREFs of send_tree @ 0x1801EDA0C
 * Callers:
 *     send_all_trees @ 0x1801ED7A8 (send_all_trees.c)
 * Callees:
 *     <none>
 */

void __fastcall send_tree(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // ebx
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
  int v15; // r11d
  __int16 v16; // dx
  __int64 v17; // rcx
  __int16 v18; // r8
  int v19; // ecx
  unsigned __int16 v20; // r8
  int v21; // r11d
  __int16 v22; // dx
  __int64 v23; // rcx
  __int16 v24; // r8
  int v25; // ecx
  unsigned __int16 v26; // r8
  int v27; // r11d
  __int16 v28; // dx
  __int64 v29; // rcx
  __int16 v30; // r8
  int v31; // ecx
  unsigned __int16 v32; // r10
  __int16 v33; // dx
  int v34; // ecx
  __int16 v35; // ax
  __int64 v36; // rcx
  __int16 v37; // ax
  __int64 v38; // rdx
  __int16 v39; // ax
  __int16 v40; // r10
  int v41; // eax
  int v42; // ecx
  unsigned __int16 v43; // r8
  int v44; // r11d
  __int16 v45; // dx
  __int64 v46; // rcx
  __int16 v47; // r8
  int v48; // ecx
  __int16 v49; // ax
  __int64 v50; // rcx
  __int16 v51; // ax
  __int64 v52; // rdx
  unsigned __int16 v53; // r8
  int v54; // r11d
  __int16 v55; // dx
  __int64 v56; // rcx
  __int16 v57; // r8
  int v58; // ecx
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
    while ( 1 )
    {
      ++v6;
      v11 = v3;
      v12 = v3;
      v3 = *v4;
      if ( v6 < v9 && (_DWORD)v11 == v3 )
        goto LABEL_44;
      if ( v6 < v10 )
      {
        do
        {
          v13 = *(_DWORD *)(a1 + 5908);
          v14 = *(_WORD *)(a1 + 4 * v11 + 2724);
          v15 = *(unsigned __int16 *)(a1 + 4 * v11 + 2726);
          v16 = *(_WORD *)(a1 + 5904) | (v14 << v13);
          if ( v13 <= 16 - v15 )
          {
            v18 = *(_WORD *)(a1 + 5904) | (v14 << v13);
          }
          else
          {
            v17 = *(_QWORD *)(a1 + 16);
            *(_WORD *)(a1 + 5904) = v16;
            *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v17) = *(_BYTE *)(a1 + 5904);
            *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
            LOBYTE(v17) = 16 - *(_BYTE *)(a1 + 5908);
            ++*(_DWORD *)(a1 + 40);
            v18 = v14 >> v17;
            v13 = *(_DWORD *)(a1 + 5908) - 16;
          }
          *(_DWORD *)(a1 + 5908) = v15 + v13;
          *(_WORD *)(a1 + 5904) = v18;
          --v6;
        }
        while ( v6 );
        goto LABEL_39;
      }
      if ( (_DWORD)v11 )
        break;
      v42 = *(_DWORD *)(a1 + 5908);
      if ( v6 <= 10 )
      {
        v43 = *(_WORD *)(a1 + 2792);
        v44 = *(unsigned __int16 *)(a1 + 2794);
        v45 = *(_WORD *)(a1 + 5904) | (v43 << v42);
        if ( v42 <= 16 - v44 )
        {
          v47 = *(_WORD *)(a1 + 5904) | (v43 << v42);
          v48 = v44 + v42;
        }
        else
        {
          v46 = *(_QWORD *)(a1 + 16);
          *(_WORD *)(a1 + 5904) = v45;
          *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v46) = *(_BYTE *)(a1 + 5904);
          *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
          LOBYTE(v46) = 16 - *(_BYTE *)(a1 + 5908);
          ++*(_DWORD *)(a1 + 40);
          v47 = v43 >> v46;
          v48 = *(_DWORD *)(a1 + 5908) + v44 - 16;
        }
        *(_DWORD *)(a1 + 5908) = v48;
        v32 = v6 - 3;
        *(_WORD *)(a1 + 5904) = v47;
        v33 = v47;
        v34 = *(_DWORD *)(a1 + 5908);
        if ( v34 <= 13 )
        {
          v41 = v34 + 3;
          goto LABEL_37;
        }
        v49 = v32 << v34;
        v50 = *(_QWORD *)(a1 + 16);
        v51 = v47 | v49;
        v52 = *(unsigned int *)(a1 + 40);
        *(_WORD *)(a1 + 5904) = v51;
        *(_BYTE *)(v52 + v50) = v51;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
        ++*(_DWORD *)(a1 + 40);
        v39 = *(_WORD *)(a1 + 5908);
        *(_DWORD *)(a1 + 5908) -= 13;
        goto LABEL_22;
      }
      v53 = *(_WORD *)(a1 + 2796);
      v54 = *(unsigned __int16 *)(a1 + 2798);
      v55 = *(_WORD *)(a1 + 5904) | (v53 << v42);
      if ( v42 <= 16 - v54 )
      {
        v57 = *(_WORD *)(a1 + 5904) | (v53 << v42);
        v58 = v54 + v42;
      }
      else
      {
        v56 = *(_QWORD *)(a1 + 16);
        *(_WORD *)(a1 + 5904) = v55;
        *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v56) = *(_BYTE *)(a1 + 5904);
        *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
        LOBYTE(v56) = 16 - *(_BYTE *)(a1 + 5908);
        ++*(_DWORD *)(a1 + 40);
        v57 = v53 >> v56;
        v58 = *(_DWORD *)(a1 + 5908) + v54 - 16;
      }
      *(_DWORD *)(a1 + 5908) = v58;
      v32 = v6 - 11;
      *(_WORD *)(a1 + 5904) = v57;
      v33 = v57;
      v34 = *(_DWORD *)(a1 + 5908);
      if ( v34 <= 9 )
      {
        v41 = v34 + 7;
        goto LABEL_37;
      }
      v59 = v32 << v34;
      v60 = *(_QWORD *)(a1 + 16);
      v61 = v57 | v59;
      v62 = *(unsigned int *)(a1 + 40);
      *(_WORD *)(a1 + 5904) = v61;
      *(_BYTE *)(v62 + v60) = v61;
      *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
      LOBYTE(v60) = 16 - *(_BYTE *)(a1 + 5908);
      ++*(_DWORD *)(a1 + 40);
      v40 = v32 >> v60;
      *(_DWORD *)(a1 + 5908) -= 9;
LABEL_38:
      *(_WORD *)(a1 + 5904) = v40;
LABEL_39:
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
LABEL_44:
      v4 += 2;
      if ( !--v8 )
        return;
    }
    if ( v12 != v5 )
    {
      v19 = *(_DWORD *)(a1 + 5908);
      v20 = *(_WORD *)(a1 + 4 * v11 + 2724);
      v21 = *(unsigned __int16 *)(a1 + 4 * v11 + 2726);
      v22 = *(_WORD *)(a1 + 5904) | (v20 << v19);
      if ( v19 <= 16 - v21 )
      {
        v24 = *(_WORD *)(a1 + 5904) | (v20 << v19);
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
        v19 = *(_DWORD *)(a1 + 5908) - 16;
      }
      *(_DWORD *)(a1 + 5908) = v21 + v19;
      LOWORD(v6) = v6 - 1;
      *(_WORD *)(a1 + 5904) = v24;
    }
    v25 = *(_DWORD *)(a1 + 5908);
    v26 = *(_WORD *)(a1 + 2788);
    v27 = *(unsigned __int16 *)(a1 + 2790);
    v28 = *(_WORD *)(a1 + 5904) | (v26 << v25);
    if ( v25 <= 16 - v27 )
    {
      v30 = *(_WORD *)(a1 + 5904) | (v26 << v25);
      v31 = v27 + v25;
    }
    else
    {
      v29 = *(_QWORD *)(a1 + 16);
      *(_WORD *)(a1 + 5904) = v28;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v29) = *(_BYTE *)(a1 + 5904);
      *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
      LOBYTE(v29) = 16 - *(_BYTE *)(a1 + 5908);
      ++*(_DWORD *)(a1 + 40);
      v30 = v26 >> v29;
      v31 = *(_DWORD *)(a1 + 5908) + v27 - 16;
    }
    *(_DWORD *)(a1 + 5908) = v31;
    v32 = v6 - 3;
    *(_WORD *)(a1 + 5904) = v30;
    v33 = v30;
    v34 = *(_DWORD *)(a1 + 5908);
    if ( v34 <= 14 )
    {
      v41 = v34 + 2;
LABEL_37:
      v40 = v33 | (v32 << v34);
      *(_DWORD *)(a1 + 5908) = v41;
      goto LABEL_38;
    }
    v35 = v32 << v34;
    v36 = *(_QWORD *)(a1 + 16);
    v37 = v30 | v35;
    v38 = *(unsigned int *)(a1 + 40);
    *(_WORD *)(a1 + 5904) = v37;
    *(_BYTE *)(v38 + v36) = v37;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    ++*(_DWORD *)(a1 + 40);
    v39 = *(_WORD *)(a1 + 5908);
    *(_DWORD *)(a1 + 5908) -= 14;
LABEL_22:
    v40 = v32 >> (16 - v39);
    goto LABEL_38;
  }
}
