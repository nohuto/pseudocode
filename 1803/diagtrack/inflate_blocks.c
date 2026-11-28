/*
 * XREFs of inflate_blocks @ 0x18018BC6C
 * Callers:
 *     inflate @ 0x180189A58 (inflate.c)
 * Callees:
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     inflate_flush @ 0x18018C6E8 (inflate_flush.c)
 *     inflate_trees_bits @ 0x18018CC74 (inflate_trees_bits.c)
 *     inflate_trees_dynamic @ 0x18018CD58 (inflate_trees_dynamic.c)
 *     inflate_codes @ 0x18018CF14 (inflate_codes.c)
 *     inflate_codes_new @ 0x18018D500 (inflate_codes_new.c)
 */

__int64 __fastcall inflate_blocks(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int8 *v3; // rbp
  unsigned int v5; // r13d
  unsigned __int64 v7; // rdx
  char *v9; // r12
  unsigned int v10; // r15d
  unsigned int v11; // r14d
  __int64 v12; // rdx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  unsigned int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // eax
  __int64 v20; // rax
  int v21; // edx
  unsigned int v22; // ecx
  __int64 v23; // r9
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rdx
  char *v27; // rcx
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // rax
  unsigned int v30; // eax
  unsigned __int64 v31; // r8
  unsigned int v32; // r9d
  __int64 v33; // rdx
  char *v34; // rdx
  unsigned __int64 v35; // rax
  unsigned int v36; // eax
  unsigned int v37; // ecx
  unsigned int v38; // eax
  __int64 v39; // rbx
  bool v40; // zf
  int v41; // ecx
  int v42; // eax
  __int64 v43; // r8
  __int64 v44; // rax
  unsigned int v45; // r14d
  int v46; // ecx
  __int64 v47; // rcx
  __int64 v48; // rax
  unsigned int v49; // r8d
  int v50; // r9d
  unsigned int v51; // edx
  int v52; // edx
  int v53; // r11d
  unsigned int v54; // r15d
  char v55; // cl
  int v56; // r10d
  int v57; // eax
  int v58; // r10d
  int v59; // r8d
  __int64 v60; // rcx
  __int64 v61; // rax
  unsigned int v62; // edx
  __int64 v63; // r8
  unsigned int v64; // eax
  __int64 v65; // rax
  __int64 v66; // rdx
  int v67; // ecx
  unsigned int v68; // eax
  unsigned __int64 v69; // rdx
  const char *v70; // rax
  unsigned int v71; // eax
  int v72; // ecx
  int v73; // ecx
  __int64 v75; // [rsp+50h] [rbp-58h] BYREF
  __int64 v76[10]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v77; // [rsp+B0h] [rbp+8h] BYREF
  int v78; // [rsp+B8h] [rbp+10h] BYREF
  unsigned int v79; // [rsp+C0h] [rbp+18h]
  unsigned int v80; // [rsp+C8h] [rbp+20h]

  v3 = *(unsigned __int8 **)a2;
  v5 = *(_DWORD *)(a2 + 8);
  v7 = *(_QWORD *)(a1 + 80);
  v9 = *(char **)(a1 + 88);
  v10 = *(_DWORD *)(a1 + 48);
  v11 = *(_DWORD *)(a1 + 44);
  if ( (unsigned __int64)v9 >= v7 )
    v12 = (unsigned int)(*(_DWORD *)(a1 + 72) - (_DWORD)v9);
  else
    v12 = (unsigned int)(v7 - (_DWORD)v9 - 1);
  v77 = v12;
  while ( 1 )
  {
    while ( 1 )
    {
      v13 = *(_DWORD *)a1;
      if ( *(int *)a1 <= 5 )
        break;
      v67 = v13 - 6;
      if ( v67 )
      {
        v72 = v67 - 1;
        if ( v72 )
        {
          v73 = v72 - 1;
          if ( v73 )
          {
            if ( v73 == 1 )
              goto LABEL_114;
LABEL_128:
            v43 = 4294967294LL;
            goto LABEL_131;
          }
        }
        else
        {
LABEL_122:
          *(_QWORD *)(a1 + 88) = v9;
          v71 = inflate_flush(a1, a2, a3);
          v9 = *(char **)(a1 + 88);
          if ( *(char **)(a1 + 80) != v9 )
          {
            *(_DWORD *)(a1 + 48) = v10;
            *(_DWORD *)(a1 + 44) = v11;
            v43 = v71;
            *(_DWORD *)(a2 + 12) += (_DWORD)v3 - *(_DWORD *)a2;
            *(_DWORD *)(a2 + 8) = v5;
            goto LABEL_134;
          }
          *(_DWORD *)a1 = 8;
        }
        v43 = 1LL;
        goto LABEL_131;
      }
LABEL_101:
      *(_DWORD *)(a1 + 48) = v10;
      *(_DWORD *)(a1 + 44) = v11;
      *(_DWORD *)(a2 + 12) += (_DWORD)v3 - *(_DWORD *)a2;
      *(_DWORD *)(a2 + 8) = v5;
      *(_QWORD *)a2 = v3;
      *(_QWORD *)(a1 + 88) = v9;
      v68 = inflate_codes(a1, a2, a3);
      if ( v68 != 1 )
      {
        v43 = v68;
        return inflate_flush(a1, a2, v43);
      }
      a3 = 0;
      (*(void (__fastcall **)(_QWORD, _QWORD))(a2 + 56))(*(_QWORD *)(a2 + 64), *(_QWORD *)(a1 + 8));
      v69 = *(_QWORD *)(a1 + 80);
      v9 = *(char **)(a1 + 88);
      v3 = *(unsigned __int8 **)a2;
      v5 = *(_DWORD *)(a2 + 8);
      v10 = *(_DWORD *)(a1 + 48);
      v11 = *(_DWORD *)(a1 + 44);
      if ( (unsigned __int64)v9 >= v69 )
        v12 = (unsigned int)(*(_DWORD *)(a1 + 72) - (_DWORD)v9);
      else
        v12 = (unsigned int)(v69 - (_DWORD)v9 - 1);
      v77 = v12;
      if ( *(_DWORD *)(a1 + 40) )
      {
        *(_DWORD *)a1 = 7;
        goto LABEL_122;
      }
      *(_DWORD *)a1 = 0;
    }
    if ( v13 == 5 )
      break;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          v16 = v15 - 1;
          if ( v16 )
          {
            if ( v16 != 1 )
              goto LABEL_128;
          }
          else
          {
            while ( v11 < 0xE )
            {
              if ( !v5 )
                goto LABEL_107;
              a3 = 0;
              v10 |= *v3 << v11;
              --v5;
              ++v3;
              v11 += 8;
            }
            v17 = v10 & 0x3FFF;
            *(_DWORD *)(a1 + 8) = v17;
            v18 = v10 & 0x1F;
            if ( v18 > 0x1D || (v19 = (v17 >> 5) & 0x1F, v19 > 0x1D) )
            {
              v70 = "too many length or distance symbols";
              goto LABEL_113;
            }
            v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(a2 + 48))(
                    *(_QWORD *)(a2 + 64),
                    v19 + v18 + 258,
                    4LL);
            *(_QWORD *)(a1 + 16) = v20;
            if ( !v20 )
            {
LABEL_111:
              v43 = 4294967292LL;
              goto LABEL_131;
            }
            v10 >>= 14;
            v11 -= 14;
            *(_DWORD *)a1 = 4;
            *(_DWORD *)(a1 + 12) = 0;
          }
          while ( 1 )
          {
            v22 = *(_DWORD *)(a1 + 12);
            if ( v22 >= (*(_DWORD *)(a1 + 8) >> 10) + 4 )
              break;
            while ( v11 < 3 )
            {
              if ( !v5 )
                goto LABEL_107;
              a3 = 0;
              v10 |= *v3 << v11;
              --v5;
              ++v3;
              v11 += 8;
            }
            v21 = v10 & 7;
            v10 >>= 3;
            *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4LL * (unsigned int)dword_18024F500[(*(_DWORD *)(a1 + 12))++]) = v21;
            v11 -= 3;
          }
          if ( v22 < 0x13 )
          {
            do
              *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4LL * (unsigned int)dword_18024F500[(*(_DWORD *)(a1 + 12))++]) = 0;
            while ( *(_DWORD *)(a1 + 12) < 0x13u );
          }
          v23 = *(_QWORD *)(a1 + 56);
          v24 = *(_QWORD *)(a1 + 16);
          *(_DWORD *)(a1 + 24) = 7;
          v25 = inflate_trees_bits(v24, (int)a1 + 24, (int)a1 + 32, v23, a2);
          LODWORD(v77) = v25;
          if ( v25 )
          {
            if ( v25 == -3 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(a2 + 56))(*(_QWORD *)(a2 + 64), *(_QWORD *)(a1 + 16));
              *(_DWORD *)a1 = 9;
            }
            v43 = (unsigned int)v77;
            goto LABEL_131;
          }
          *(_DWORD *)(a1 + 12) = 0;
          *(_DWORD *)a1 = 5;
          break;
        }
        if ( !v5 )
        {
LABEL_107:
          *(_DWORD *)(a1 + 48) = v10;
          v43 = a3;
          *(_DWORD *)(a1 + 44) = v11;
          *(_DWORD *)(a2 + 8) = 0;
          goto LABEL_133;
        }
        if ( !(_DWORD)v12 )
        {
          if ( (v27 = *(char **)(a1 + 72), v9 != v27)
            || (v28 = *(_QWORD *)(a1 + 80), v29 = *(_QWORD *)(a1 + 64), v28 == v29)
            || ((v9 = *(char **)(a1 + 64), v29 >= v28)
              ? (v12 = (unsigned int)((_DWORD)v27 - v29))
              : (v12 = (unsigned int)(v28 - v29 - 1)),
                v77 = v12,
                !(_DWORD)v12) )
          {
            *(_QWORD *)(a1 + 88) = v9;
            v30 = inflate_flush(a1, a2, a3);
            v31 = *(_QWORD *)(a1 + 80);
            v32 = v30;
            v9 = *(char **)(a1 + 88);
            v33 = (unsigned __int64)v9 >= v31
                ? (unsigned int)(*(_DWORD *)(a1 + 72) - (_DWORD)v9)
                : (unsigned int)(v31 - (_DWORD)v9 - 1);
            v77 = v33;
            v34 = *(char **)(a1 + 72);
            if ( v9 != v34 || (v35 = *(_QWORD *)(a1 + 64), v31 == v35) )
            {
              LODWORD(v12) = v77;
            }
            else
            {
              v9 = *(char **)(a1 + 64);
              v12 = v35 >= v31 ? (unsigned int)((_DWORD)v34 - v35) : (unsigned int)(v31 - v35 - 1);
              v77 = v12;
            }
            if ( !(_DWORD)v12 )
            {
              v43 = v32;
              goto LABEL_131;
            }
          }
        }
        v36 = *(_DWORD *)(a1 + 8);
        v37 = v5;
        v79 = 0;
        if ( v36 <= v5 )
          v37 = v36;
        v38 = v12;
        if ( v37 <= (unsigned int)v12 )
          v38 = v37;
        v39 = v38;
        memcpy_0(v9, v3, v38);
        LODWORD(v12) = v77 - v39;
        v3 += v39;
        v5 -= v39;
        v77 = (unsigned int)(v77 - v39);
        v9 += v39;
        v40 = *(_DWORD *)(a1 + 8) == (_DWORD)v39;
        *(_DWORD *)(a1 + 8) -= v39;
        a3 = v79;
        if ( v40 )
          *(_DWORD *)a1 = *(_DWORD *)(a1 + 40) != 0 ? 7 : 0;
      }
      else
      {
        while ( v11 < 0x20 )
        {
          if ( !v5 )
            goto LABEL_107;
          a3 = 0;
          v10 |= *v3 << v11;
          --v5;
          ++v3;
          v11 += 8;
        }
        v41 = (unsigned __int16)v10;
        if ( ~v10 >> 16 != (unsigned __int16)v10 )
        {
          v70 = "invalid stored block lengths";
          goto LABEL_113;
        }
        v11 = 0;
        *(_DWORD *)(a1 + 8) = (unsigned __int16)v10;
        v10 = 0;
        if ( v41 )
          v42 = 2;
        else
          v42 = *(_DWORD *)(a1 + 40) != 0 ? 7 : 0;
        *(_DWORD *)a1 = v42;
      }
    }
    else
    {
      while ( v11 < 3 )
      {
        if ( !v5 )
          goto LABEL_107;
        a3 = 0;
        v10 |= *v3 << v11;
        --v5;
        ++v3;
        v11 += 8;
      }
      *(_DWORD *)(a1 + 40) = v10 & 1;
      if ( (unsigned __int8)(v10 & 7) >> 1 )
      {
        switch ( (unsigned __int8)(v10 & 7) >> 1 )
        {
          case 1:
            v44 = inflate_codes_new(9, 5, (unsigned int)&unk_18024F720, (unsigned int)&unk_1802508A0, a2);
            *(_QWORD *)(a1 + 8) = v44;
            if ( !v44 )
              goto LABEL_111;
            LODWORD(v12) = v77;
            v10 >>= 3;
            v11 -= 3;
            *(_DWORD *)a1 = 6;
            break;
          case 2:
            v10 >>= 3;
            v11 -= 3;
            *(_DWORD *)a1 = 3;
            break;
          case 3:
            *(_DWORD *)a1 = 9;
            *(_QWORD *)(a2 + 32) = "invalid block type";
            v43 = 4294967293LL;
            v10 >>= 3;
            *(_DWORD *)(a1 + 44) = v11 - 3;
            goto LABEL_132;
        }
      }
      else
      {
        v45 = v11 - 3;
        *(_DWORD *)a1 = 1;
        v46 = v45 & 7;
        v10 = v10 >> 3 >> v46;
        v11 = v45 - v46;
      }
    }
  }
  if ( *(_DWORD *)(a1 + 12) >= (*(_DWORD *)(a1 + 8) & 0x1F) + 258 + ((*(_DWORD *)(a1 + 8) >> 5) & 0x1Fu) )
  {
LABEL_97:
    v61 = *(_QWORD *)(a1 + 56);
    v62 = *(_DWORD *)(a1 + 8);
    v63 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 32) = 0LL;
    v78 = 9;
    LODWORD(v77) = 6;
    v64 = inflate_trees_dynamic(
            (v62 & 0x1F) + 257,
            ((v62 >> 5) & 0x1F) + 1,
            v63,
            (unsigned int)&v78,
            (__int64)&v77,
            (__int64)v76,
            (__int64)&v75,
            v61,
            a2);
    v80 = v64;
    if ( v64 )
    {
      if ( v64 == -3 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(a2 + 56))(*(_QWORD *)(a2 + 64), *(_QWORD *)(a1 + 16));
        *(_DWORD *)a1 = 9;
      }
      v43 = v80;
      goto LABEL_131;
    }
    v65 = inflate_codes_new(v78, v77, v76[0], v75, a2);
    if ( !v65 )
      goto LABEL_111;
    v66 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 8) = v65;
    (*(void (__fastcall **)(_QWORD, __int64))(a2 + 56))(*(_QWORD *)(a2 + 64), v66);
    *(_DWORD *)a1 = 6;
    goto LABEL_101;
  }
  while ( 1 )
  {
    v26 = *(unsigned int *)(a1 + 24);
    while ( v11 < (unsigned int)v26 )
    {
      if ( !v5 )
        goto LABEL_107;
      a3 = 0;
      v10 |= *v3 << v11;
      --v5;
      ++v3;
      v11 += 8;
    }
    v47 = v10 & inflate_mask[v26];
    v48 = *(_QWORD *)(a1 + 32);
    v49 = *(_DWORD *)(v48 + 8 * v47 + 4);
    v50 = *(unsigned __int8 *)(v48 + 8 * v47 + 1);
    if ( v49 < 0x10 )
    {
      v10 >>= v50;
      v11 -= v50;
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4LL * (unsigned int)(*(_DWORD *)(a1 + 12))++) = v49;
      v51 = *(_DWORD *)(a1 + 12);
      goto LABEL_96;
    }
    v52 = 7;
    if ( v49 != 18 )
      v52 = v49 - 14;
    v53 = 11;
    if ( v49 != 18 )
      v53 = 3;
    while ( v11 < v52 + v50 )
    {
      if ( !v5 )
        goto LABEL_107;
      a3 = 0;
      v10 |= *v3 << v11;
      --v5;
      ++v3;
      v11 += 8;
    }
    v54 = v10 >> v50;
    v55 = v52;
    v56 = v54 & inflate_mask[v52];
    v57 = v52 + v50;
    v51 = *(_DWORD *)(a1 + 12);
    v11 -= v57;
    v10 = v54 >> v55;
    v58 = v53 + v56;
    if ( v58 + v51 > ((*(_DWORD *)(a1 + 8) >> 5) & 0x1F) + (*(_DWORD *)(a1 + 8) & 0x1Fu) + 258 )
      break;
    if ( v49 == 16 )
    {
      if ( !v51 )
        break;
      v59 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4LL * (v51 - 1));
    }
    else
    {
      v59 = 0;
    }
    do
    {
      v60 = v51++;
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4 * v60) = v59;
      --v58;
    }
    while ( v58 );
    *(_DWORD *)(a1 + 12) = v51;
LABEL_96:
    if ( v51 >= (*(_DWORD *)(a1 + 8) & 0x1F) + 258 + ((*(_DWORD *)(a1 + 8) >> 5) & 0x1Fu) )
      goto LABEL_97;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(a2 + 56))(*(_QWORD *)(a2 + 64), *(_QWORD *)(a1 + 16));
  v70 = "invalid bit length repeat";
LABEL_113:
  *(_DWORD *)a1 = 9;
  *(_QWORD *)(a2 + 32) = v70;
LABEL_114:
  v43 = 4294967293LL;
LABEL_131:
  *(_DWORD *)(a1 + 44) = v11;
LABEL_132:
  *(_DWORD *)(a1 + 48) = v10;
  *(_DWORD *)(a2 + 8) = v5;
LABEL_133:
  *(_DWORD *)(a2 + 12) += (_DWORD)v3 - *(_DWORD *)a2;
LABEL_134:
  *(_QWORD *)a2 = v3;
  *(_QWORD *)(a1 + 88) = v9;
  return inflate_flush(a1, a2, v43);
}
