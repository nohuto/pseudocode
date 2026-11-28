/*
 * XREFs of send_tree @ 0x18018B52C
 * Callers:
 *     send_all_trees @ 0x18018B298 (send_all_trees.c)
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
  unsigned __int16 v34; // r10
  int v35; // ecx
  __int64 v36; // rax
  __int16 v37; // dx
  __int64 v38; // rcx
  __int16 v39; // dx
  __int16 v40; // cx
  __int16 v41; // r10
  int v42; // eax
  int v43; // ecx
  unsigned __int16 v44; // r8
  int v45; // r11d
  __int16 v46; // dx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rax
  __int16 v50; // dx
  __int64 v51; // rcx
  __int16 v52; // dx
  unsigned __int16 v53; // r8
  int v54; // r11d
  __int16 v55; // dx
  __int64 v56; // rcx
  __int64 v57; // rax
  __int16 v58; // r8
  unsigned __int16 v59; // r10
  int v60; // ecx
  __int16 v61; // dx
  __int64 v62; // rcx
  __int16 v63; // dx
  __int64 v64; // rax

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
          v13 = *(_DWORD *)(a1 + 5900);
          v14 = *(_WORD *)(a1 + 4 * v11 + 2716);
          v15 = *(unsigned __int16 *)(a1 + 4 * v11 + 2718);
          v16 = *(_WORD *)(a1 + 5896) | (v14 << v13);
          if ( v13 <= 16 - v15 )
          {
            v19 = *(_WORD *)(a1 + 5896) | (v14 << v13);
          }
          else
          {
            v17 = *(int *)(a1 + 40);
            v18 = *(_QWORD *)(a1 + 16);
            *(_WORD *)(a1 + 5896) = v16;
            *(_BYTE *)(v17 + v18) = v16;
            *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
            LOWORD(v17) = 16 - *(_WORD *)(a1 + 5900);
            ++*(_DWORD *)(a1 + 40);
            v19 = v14 >> v17;
            v13 = *(_DWORD *)(a1 + 5900) - 16;
          }
          *(_DWORD *)(a1 + 5900) = v15 + v13;
          *(_WORD *)(a1 + 5896) = v19;
          --v6;
        }
        while ( v6 );
        goto LABEL_40;
      }
      if ( (_DWORD)v11 )
        break;
      v43 = *(_DWORD *)(a1 + 5900);
      if ( v6 <= 10 )
      {
        v44 = *(_WORD *)(a1 + 2784);
        v45 = *(unsigned __int16 *)(a1 + 2786);
        v46 = *(_WORD *)(a1 + 5896) | (v44 << v43);
        if ( v43 <= 16 - v45 )
        {
          v33 = *(_WORD *)(a1 + 5896) | (v44 << v43);
        }
        else
        {
          v47 = *(int *)(a1 + 40);
          v48 = *(_QWORD *)(a1 + 16);
          *(_WORD *)(a1 + 5896) = v46;
          *(_BYTE *)(v47 + v48) = v46;
          *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
          LOWORD(v47) = 16 - *(_WORD *)(a1 + 5900);
          ++*(_DWORD *)(a1 + 40);
          v33 = v44 >> v47;
          v43 = *(_DWORD *)(a1 + 5900) - 16;
        }
        v34 = v6 - 3;
        *(_DWORD *)(a1 + 5900) = v45 + v43;
        *(_WORD *)(a1 + 5896) = v33;
        v35 = *(_DWORD *)(a1 + 5900);
        if ( v35 <= 13 )
        {
          v42 = v35 + 3;
LABEL_24:
          v41 = v33 | (v34 << v35);
LABEL_38:
          *(_DWORD *)(a1 + 5900) = v42;
          goto LABEL_39;
        }
        v49 = *(_QWORD *)(a1 + 16);
        v50 = v34 << v35;
        v51 = *(int *)(a1 + 40);
        v52 = v33 | v50;
        *(_WORD *)(a1 + 5896) = v52;
        *(_BYTE *)(v51 + v49) = v52;
        *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
        v40 = 16 - *(_WORD *)(a1 + 5900);
        ++*(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 5900) -= 13;
        goto LABEL_22;
      }
      v53 = *(_WORD *)(a1 + 2788);
      v54 = *(unsigned __int16 *)(a1 + 2790);
      v55 = *(_WORD *)(a1 + 5896) | (v53 << v43);
      if ( v43 <= 16 - v54 )
      {
        v58 = *(_WORD *)(a1 + 5896) | (v53 << v43);
      }
      else
      {
        v56 = *(int *)(a1 + 40);
        v57 = *(_QWORD *)(a1 + 16);
        *(_WORD *)(a1 + 5896) = v55;
        *(_BYTE *)(v56 + v57) = v55;
        *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
        LOWORD(v56) = 16 - *(_WORD *)(a1 + 5900);
        LODWORD(v57) = *(_DWORD *)(a1 + 5900);
        ++*(_DWORD *)(a1 + 40);
        v58 = v53 >> v56;
        v43 = v57 - 16;
      }
      v59 = v6 - 11;
      *(_DWORD *)(a1 + 5900) = v54 + v43;
      *(_WORD *)(a1 + 5896) = v58;
      v60 = *(_DWORD *)(a1 + 5900);
      if ( v60 <= 9 )
      {
        v41 = v58 | (v59 << v60);
        v42 = v60 + 7;
        goto LABEL_38;
      }
      v61 = v59 << v60;
      v62 = *(int *)(a1 + 40);
      v63 = v58 | v61;
      v64 = *(_QWORD *)(a1 + 16);
      *(_WORD *)(a1 + 5896) = v63;
      *(_BYTE *)(v62 + v64) = v63;
      *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
      LOWORD(v62) = 16 - *(_WORD *)(a1 + 5900);
      ++*(_DWORD *)(a1 + 40);
      v41 = v59 >> v62;
      *(_DWORD *)(a1 + 5900) -= 9;
LABEL_39:
      *(_WORD *)(a1 + 5896) = v41;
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
      v20 = *(_DWORD *)(a1 + 5900);
      v21 = *(_WORD *)(a1 + 4 * v11 + 2716);
      v22 = *(unsigned __int16 *)(a1 + 4 * v11 + 2718);
      v23 = *(_WORD *)(a1 + 5896) | (v21 << v20);
      if ( v20 <= 16 - v22 )
      {
        v26 = *(_WORD *)(a1 + 5896) | (v21 << v20);
      }
      else
      {
        v24 = *(int *)(a1 + 40);
        v25 = *(_QWORD *)(a1 + 16);
        *(_WORD *)(a1 + 5896) = v23;
        *(_BYTE *)(v24 + v25) = v23;
        *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
        LOWORD(v24) = 16 - *(_WORD *)(a1 + 5900);
        ++*(_DWORD *)(a1 + 40);
        v26 = v21 >> v24;
        v20 = *(_DWORD *)(a1 + 5900) - 16;
      }
      *(_DWORD *)(a1 + 5900) = v22 + v20;
      LOWORD(v6) = v6 - 1;
      *(_WORD *)(a1 + 5896) = v26;
    }
    v27 = *(_DWORD *)(a1 + 5900);
    v28 = *(_WORD *)(a1 + 2780);
    v29 = *(unsigned __int16 *)(a1 + 2782);
    v30 = *(_WORD *)(a1 + 5896) | (v28 << v27);
    if ( v27 <= 16 - v29 )
    {
      v33 = *(_WORD *)(a1 + 5896) | (v28 << v27);
    }
    else
    {
      v31 = *(int *)(a1 + 40);
      v32 = *(_QWORD *)(a1 + 16);
      *(_WORD *)(a1 + 5896) = v30;
      *(_BYTE *)(v31 + v32) = v30;
      *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
      LOWORD(v31) = 16 - *(_WORD *)(a1 + 5900);
      ++*(_DWORD *)(a1 + 40);
      v33 = v28 >> v31;
      v27 = *(_DWORD *)(a1 + 5900) - 16;
    }
    v34 = v6 - 3;
    *(_DWORD *)(a1 + 5900) = v29 + v27;
    *(_WORD *)(a1 + 5896) = v33;
    v35 = *(_DWORD *)(a1 + 5900);
    if ( v35 <= 14 )
    {
      v42 = v35 + 2;
      goto LABEL_24;
    }
    v36 = *(_QWORD *)(a1 + 16);
    v37 = v34 << v35;
    v38 = *(int *)(a1 + 40);
    v39 = v33 | v37;
    *(_WORD *)(a1 + 5896) = v39;
    *(_BYTE *)(v38 + v36) = v39;
    *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
    v40 = 16 - *(_WORD *)(a1 + 5900);
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5900) -= 14;
LABEL_22:
    v41 = v34 >> v40;
    goto LABEL_39;
  }
}
