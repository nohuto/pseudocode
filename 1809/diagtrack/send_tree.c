/*
 * XREFs of send_tree @ 0x1801E2A7C
 * Callers:
 *     send_all_trees @ 0x1801E27E8 (send_all_trees.c)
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
  __int64 v18; // rax
  __int16 v19; // r8
  int v20; // ecx
  unsigned __int16 v21; // r8
  int v22; // r11d
  __int16 v23; // dx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int16 v26; // r8
  int v27; // ecx
  unsigned __int16 v28; // r8
  int v29; // r11d
  __int16 v30; // dx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int16 v33; // r8
  int v34; // ecx
  unsigned __int16 v35; // r10
  int v36; // ecx
  __int64 v37; // rax
  __int16 v38; // dx
  __int64 v39; // rcx
  __int16 v40; // dx
  __int16 v41; // ax
  __int16 v42; // r10
  int v43; // eax
  int v44; // ecx
  unsigned __int16 v45; // r8
  int v46; // r11d
  __int16 v47; // dx
  __int64 v48; // rcx
  __int64 v49; // rax
  int v50; // ecx
  __int64 v51; // rax
  __int16 v52; // dx
  __int64 v53; // rcx
  __int16 v54; // dx
  unsigned __int16 v55; // r8
  int v56; // r11d
  __int16 v57; // dx
  __int64 v58; // rcx
  __int64 v59; // rax
  __int16 v60; // r8
  int v61; // ecx
  unsigned __int16 v62; // r10
  int v63; // ecx
  __int16 v64; // dx
  __int64 v65; // rcx
  __int16 v66; // dx
  __int64 v67; // rax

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
        goto LABEL_45;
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
            v19 = *(_WORD *)(a1 + 5904) | (v14 << v13);
          }
          else
          {
            v17 = *(unsigned int *)(a1 + 40);
            v18 = *(_QWORD *)(a1 + 16);
            *(_WORD *)(a1 + 5904) = v16;
            *(_BYTE *)(v17 + v18) = v16;
            *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
            LOBYTE(v17) = 16 - *(_BYTE *)(a1 + 5908);
            ++*(_DWORD *)(a1 + 40);
            v19 = v14 >> v17;
            v13 = *(_DWORD *)(a1 + 5908) - 16;
          }
          *(_DWORD *)(a1 + 5908) = v15 + v13;
          *(_WORD *)(a1 + 5904) = v19;
          --v6;
        }
        while ( v6 );
        goto LABEL_40;
      }
      if ( (_DWORD)v11 )
        break;
      v44 = *(_DWORD *)(a1 + 5908);
      if ( v6 <= 10 )
      {
        v45 = *(_WORD *)(a1 + 2792);
        v46 = *(unsigned __int16 *)(a1 + 2794);
        v47 = *(_WORD *)(a1 + 5904) | (v45 << v44);
        if ( v44 <= 16 - v46 )
        {
          v33 = *(_WORD *)(a1 + 5904) | (v45 << v44);
          v50 = v46 + v44;
        }
        else
        {
          v48 = *(unsigned int *)(a1 + 40);
          v49 = *(_QWORD *)(a1 + 16);
          *(_WORD *)(a1 + 5904) = v47;
          *(_BYTE *)(v48 + v49) = v47;
          *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
          LOBYTE(v48) = 16 - *(_BYTE *)(a1 + 5908);
          ++*(_DWORD *)(a1 + 40);
          v33 = v45 >> v48;
          v50 = *(_DWORD *)(a1 + 5908) + v46 - 16;
        }
        *(_DWORD *)(a1 + 5908) = v50;
        v35 = v6 - 3;
        *(_WORD *)(a1 + 5904) = v33;
        v36 = *(_DWORD *)(a1 + 5908);
        if ( v36 <= 13 )
        {
          v43 = v36 + 3;
LABEL_24:
          v42 = v33 | (v35 << v36);
LABEL_38:
          *(_DWORD *)(a1 + 5908) = v43;
          goto LABEL_39;
        }
        v51 = *(_QWORD *)(a1 + 16);
        v52 = v35 << v36;
        v53 = *(unsigned int *)(a1 + 40);
        v54 = v33 | v52;
        *(_WORD *)(a1 + 5904) = v54;
        *(_BYTE *)(v53 + v51) = v54;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
        ++*(_DWORD *)(a1 + 40);
        v41 = *(_WORD *)(a1 + 5908);
        *(_DWORD *)(a1 + 5908) -= 13;
        goto LABEL_22;
      }
      v55 = *(_WORD *)(a1 + 2796);
      v56 = *(unsigned __int16 *)(a1 + 2798);
      v57 = *(_WORD *)(a1 + 5904) | (v55 << v44);
      if ( v44 <= 16 - v56 )
      {
        v60 = *(_WORD *)(a1 + 5904) | (v55 << v44);
        v61 = v56 + v44;
      }
      else
      {
        v58 = *(unsigned int *)(a1 + 40);
        v59 = *(_QWORD *)(a1 + 16);
        *(_WORD *)(a1 + 5904) = v57;
        *(_BYTE *)(v58 + v59) = v57;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
        LOBYTE(v58) = 16 - *(_BYTE *)(a1 + 5908);
        ++*(_DWORD *)(a1 + 40);
        v60 = v55 >> v58;
        v61 = *(_DWORD *)(a1 + 5908) + v56 - 16;
      }
      *(_DWORD *)(a1 + 5908) = v61;
      v62 = v6 - 11;
      *(_WORD *)(a1 + 5904) = v60;
      v63 = *(_DWORD *)(a1 + 5908);
      if ( v63 <= 9 )
      {
        v42 = v60 | (v62 << v63);
        v43 = v63 + 7;
        goto LABEL_38;
      }
      v64 = v62 << v63;
      v65 = *(unsigned int *)(a1 + 40);
      v66 = v60 | v64;
      v67 = *(_QWORD *)(a1 + 16);
      *(_WORD *)(a1 + 5904) = v66;
      *(_BYTE *)(v65 + v67) = v66;
      *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
      LOBYTE(v65) = 16 - *(_BYTE *)(a1 + 5908);
      ++*(_DWORD *)(a1 + 40);
      v42 = v62 >> v65;
      *(_DWORD *)(a1 + 5908) -= 9;
LABEL_39:
      *(_WORD *)(a1 + 5904) = v42;
LABEL_40:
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
LABEL_45:
      v4 += 2;
      if ( !--v8 )
        return;
    }
    if ( v12 != v5 )
    {
      v20 = *(_DWORD *)(a1 + 5908);
      v21 = *(_WORD *)(a1 + 4 * v11 + 2724);
      v22 = *(unsigned __int16 *)(a1 + 4 * v11 + 2726);
      v23 = *(_WORD *)(a1 + 5904) | (v21 << v20);
      if ( v20 <= 16 - v22 )
      {
        v26 = *(_WORD *)(a1 + 5904) | (v21 << v20);
      }
      else
      {
        v24 = *(unsigned int *)(a1 + 40);
        v25 = *(_QWORD *)(a1 + 16);
        *(_WORD *)(a1 + 5904) = v23;
        *(_BYTE *)(v24 + v25) = v23;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
        LOBYTE(v24) = 16 - *(_BYTE *)(a1 + 5908);
        ++*(_DWORD *)(a1 + 40);
        v26 = v21 >> v24;
        v20 = *(_DWORD *)(a1 + 5908) - 16;
      }
      *(_DWORD *)(a1 + 5908) = v22 + v20;
      LOWORD(v6) = v6 - 1;
      *(_WORD *)(a1 + 5904) = v26;
    }
    v27 = *(_DWORD *)(a1 + 5908);
    v28 = *(_WORD *)(a1 + 2788);
    v29 = *(unsigned __int16 *)(a1 + 2790);
    v30 = *(_WORD *)(a1 + 5904) | (v28 << v27);
    if ( v27 <= 16 - v29 )
    {
      v33 = *(_WORD *)(a1 + 5904) | (v28 << v27);
      v34 = v29 + v27;
    }
    else
    {
      v31 = *(unsigned int *)(a1 + 40);
      v32 = *(_QWORD *)(a1 + 16);
      *(_WORD *)(a1 + 5904) = v30;
      *(_BYTE *)(v31 + v32) = v30;
      *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
      LOBYTE(v31) = 16 - *(_BYTE *)(a1 + 5908);
      ++*(_DWORD *)(a1 + 40);
      v33 = v28 >> v31;
      v34 = *(_DWORD *)(a1 + 5908) + v29 - 16;
    }
    *(_DWORD *)(a1 + 5908) = v34;
    v35 = v6 - 3;
    *(_WORD *)(a1 + 5904) = v33;
    v36 = *(_DWORD *)(a1 + 5908);
    if ( v36 <= 14 )
    {
      v43 = v36 + 2;
      goto LABEL_24;
    }
    v37 = *(_QWORD *)(a1 + 16);
    v38 = v35 << v36;
    v39 = *(unsigned int *)(a1 + 40);
    v40 = v33 | v38;
    *(_WORD *)(a1 + 5904) = v40;
    *(_BYTE *)(v39 + v37) = v40;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    ++*(_DWORD *)(a1 + 40);
    v41 = *(_WORD *)(a1 + 5908);
    *(_DWORD *)(a1 + 5908) -= 14;
LABEL_22:
    v42 = v35 >> (16 - v41);
    goto LABEL_39;
  }
}
