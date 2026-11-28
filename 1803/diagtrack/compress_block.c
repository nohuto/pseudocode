/*
 * XREFs of compress_block @ 0x18018A890
 * Callers:
 *     _tr_flush_block @ 0x18018A1D0 (_tr_flush_block.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall compress_block(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  int v7; // r8d
  __int64 v8; // r11
  int v9; // edi
  int v10; // ecx
  unsigned __int16 v11; // r8
  __int16 v12; // dx
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // r11d
  int v16; // r11d
  __int16 v17; // r8
  __int64 v18; // r15
  int v19; // esi
  __int64 v20; // rax
  unsigned __int16 v21; // di
  int v22; // ebp
  __int16 v23; // dx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int16 v26; // di
  int v27; // ecx
  int v28; // edi
  int v29; // r11d
  __int16 v30; // si
  __int64 v31; // rax
  __int16 v32; // dx
  __int64 v33; // rcx
  __int16 v34; // dx
  __int16 v35; // r11
  __int64 v36; // r8
  unsigned __int8 v37; // cl
  __int64 v38; // rdi
  int v39; // ecx
  unsigned __int16 v40; // r11
  int v41; // esi
  __int16 v42; // dx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int16 v45; // r11
  int v46; // ecx
  int v47; // r11d
  int v48; // r8d
  __int16 v49; // di
  __int64 v50; // rax
  __int16 v51; // dx
  __int64 v52; // rcx
  __int16 v53; // dx
  __int16 v54; // r8
  int v55; // ecx
  unsigned __int16 v56; // r8
  int v57; // r11d
  __int16 v58; // dx
  __int64 v59; // rcx
  __int64 v60; // rax
  __int16 v61; // r10
  __int16 v62; // r8
  int v63; // ecx
  __int64 result; // rax

  v3 = 0LL;
  while ( (unsigned int)v3 < *(_DWORD *)(a1 + 5868) )
  {
    v7 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 5872) + 2 * v3);
    v8 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 5856) + v3);
    v3 = (unsigned int)(v3 + 1);
    if ( v7 )
    {
      v18 = length_code[(int)v8];
      v19 = *(_DWORD *)(a1 + 5900);
      v20 = (unsigned int)(v18 + 257);
      v21 = *(_WORD *)(a2 + 4 * v20);
      v22 = *(unsigned __int16 *)(a2 + 4 * v20 + 2);
      v23 = *(_WORD *)(a1 + 5896) | (v21 << v19);
      if ( v19 <= 16 - v22 )
      {
        v26 = *(_WORD *)(a1 + 5896) | (v21 << v19);
        v27 = v19 + v22;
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
        v27 = v22 + *(_DWORD *)(a1 + 5900) - 16;
      }
      *(_DWORD *)(a1 + 5900) = v27;
      *(_WORD *)(a1 + 5896) = v26;
      v28 = dword_18024EE60[v18];
      if ( v28 )
      {
        v29 = v8 - dword_18024EDE0[v18];
        v30 = *(_WORD *)(a1 + 5896);
        if ( v27 <= 16 - v28 )
        {
          v35 = v30 | ((_WORD)v29 << v27);
          *(_DWORD *)(a1 + 5900) = v27 + v28;
        }
        else
        {
          v31 = *(_QWORD *)(a1 + 16);
          v32 = (_WORD)v29 << v27;
          v33 = *(int *)(a1 + 40);
          v34 = v30 | v32;
          *(_WORD *)(a1 + 5896) = v34;
          *(_BYTE *)(v33 + v31) = v34;
          *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
          LOWORD(v33) = 16 - *(_WORD *)(a1 + 5900);
          ++*(_DWORD *)(a1 + 40);
          v35 = (unsigned __int16)v29 >> v33;
          *(_DWORD *)(a1 + 5900) += v28 - 16;
        }
        *(_WORD *)(a1 + 5896) = v35;
      }
      v36 = (unsigned int)(v7 - 1);
      if ( (unsigned int)v36 >= 0x100 )
        v37 = dist_code[((unsigned int)v36 >> 7) + 256];
      else
        v37 = dist_code[v36];
      v38 = v37;
      v39 = *(_DWORD *)(a1 + 5900);
      v40 = *(_WORD *)(a3 + 4 * v38);
      v41 = *(unsigned __int16 *)(a3 + 4 * v38 + 2);
      v42 = *(_WORD *)(a1 + 5896) | (v40 << v39);
      if ( v39 <= 16 - v41 )
      {
        v45 = *(_WORD *)(a1 + 5896) | (v40 << v39);
      }
      else
      {
        v43 = *(int *)(a1 + 40);
        v44 = *(_QWORD *)(a1 + 16);
        *(_WORD *)(a1 + 5896) = v42;
        *(_BYTE *)(v43 + v44) = v42;
        *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
        LOWORD(v43) = 16 - *(_WORD *)(a1 + 5900);
        ++*(_DWORD *)(a1 + 40);
        v45 = v40 >> v43;
        v39 = *(_DWORD *)(a1 + 5900) - 16;
      }
      v46 = v41 + v39;
      *(_DWORD *)(a1 + 5900) = v46;
      *(_WORD *)(a1 + 5896) = v45;
      v47 = dword_18024EEE0[v38];
      if ( v47 )
      {
        v48 = v36 - dword_18024ED60[v38];
        v49 = *(_WORD *)(a1 + 5896);
        if ( v46 <= 16 - v47 )
        {
          v54 = v49 | ((_WORD)v48 << v46);
          *(_DWORD *)(a1 + 5900) = v46 + v47;
        }
        else
        {
          v50 = *(_QWORD *)(a1 + 16);
          v51 = (_WORD)v48 << v46;
          v52 = *(int *)(a1 + 40);
          v53 = v49 | v51;
          *(_WORD *)(a1 + 5896) = v53;
          *(_BYTE *)(v52 + v50) = v53;
          *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
          LOWORD(v52) = 16 - *(_WORD *)(a1 + 5900);
          ++*(_DWORD *)(a1 + 40);
          v54 = (unsigned __int16)v48 >> v52;
          *(_DWORD *)(a1 + 5900) += v47 - 16;
        }
        *(_WORD *)(a1 + 5896) = v54;
      }
    }
    else
    {
      v9 = *(unsigned __int16 *)(a2 + 4LL * (int)v8 + 2);
      v10 = *(_DWORD *)(a1 + 5900);
      v11 = *(_WORD *)(a2 + 4 * v8);
      v12 = *(_WORD *)(a1 + 5896) | (v11 << v10);
      if ( v10 <= 16 - v9 )
      {
        v16 = v10 + v9;
        v17 = *(_WORD *)(a1 + 5896) | (v11 << v10);
      }
      else
      {
        v13 = *(int *)(a1 + 40);
        v14 = *(_QWORD *)(a1 + 16);
        *(_WORD *)(a1 + 5896) = v12;
        *(_BYTE *)(v13 + v14) = v12;
        *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
        v15 = *(_DWORD *)(a1 + 5900);
        ++*(_DWORD *)(a1 + 40);
        v16 = v9 + v15 - 16;
        v17 = v11 >> (16 - *(_BYTE *)(a1 + 5900));
      }
      *(_WORD *)(a1 + 5896) = v17;
      *(_DWORD *)(a1 + 5900) = v16;
    }
  }
  v55 = *(_DWORD *)(a1 + 5900);
  v56 = *(_WORD *)(a2 + 1024);
  v57 = *(unsigned __int16 *)(a2 + 1026);
  v58 = *(_WORD *)(a1 + 5896) | (v56 << v55);
  if ( v55 <= 16 - v57 )
  {
    v62 = *(_WORD *)(a1 + 5896) | (v56 << v55);
    v63 = v57 + v55;
  }
  else
  {
    v59 = *(int *)(a1 + 40);
    v60 = *(_QWORD *)(a1 + 16);
    *(_WORD *)(a1 + 5896) = v58;
    *(_BYTE *)(v59 + v60) = v58;
    *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
    v61 = 16 - *(_WORD *)(a1 + 5900);
    ++*(_DWORD *)(a1 + 40);
    v62 = v56 >> v61;
    v63 = *(_DWORD *)(a1 + 5900) + v57 - 16;
  }
  *(_DWORD *)(a1 + 5900) = v63;
  *(_WORD *)(a1 + 5896) = v62;
  result = *(unsigned __int16 *)(a2 + 1026);
  *(_DWORD *)(a1 + 5892) = result;
  return result;
}
